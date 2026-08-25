PROGRAM Data_Encryption_Standard(input, output);
CONST key_file = 'KEY.FIL';
%INCLUDE 'DESCNST.INC'
TYPE
  message_file = FILE OF byte;
  keys_array = ARRAY [1..16] OF key3_type;
VAR
  pt: text; ct: message_file; message: message_type; keys: keys_array;
  total_chars, chars_done: real; i: integer;

PROCEDURE Get_Files(VAR pt: text; VAR ct: message_file;
                    VAR total_chars: real);
VAR plain_name, cipher_name: VARYING [80] OF char; ch: char;
BEGIN
  write('Enter plaintext filename: '); readln(plain_name);
  open(pt, plain_name, OLD); reset(pt); total_chars := 0;
  WHILE NOT eof(pt) DO BEGIN
    WHILE NOT eoln(pt) DO BEGIN read(pt, ch); total_chars := total_chars + 1 END;
    IF NOT eof(pt) THEN BEGIN readln(pt); total_chars := total_chars + 1 END
  END;
  reset(pt);
  write('Enter ciphertext filename: '); readln(cipher_name);
  open(ct, cipher_name, NEW); rewrite(ct)
END;

%INCLUDE 'DESEXT.INC'
%INCLUDE 'DESREADK.INC'

PROCEDURE Read_Message(VAR pt: text; VAR message: message_type;
                       VAR chars_done: real);
VAR i, j: integer; ch: char;
BEGIN
  i := 0;
  WHILE NOT eof(pt) AND (i <= message_max) DO BEGIN
    IF eoln(pt) THEN BEGIN message[i] := 13; readln(pt) END
    ELSE BEGIN read(pt, ch); message[i] := ord(ch) END;
    i := i + 1
  END;
  FOR j := i TO message_max DO message[j] := 0;
  chars_done := chars_done + i
END;

%INCLUDE 'DESSBOX.INC'
%INCLUDE 'DESPICK.INC'
%INCLUDE 'DES.INC'

PROCEDURE Write_Message(VAR ct: message_file; VAR message: message_type);
VAR i: integer;
BEGIN FOR i := 0 TO message_max DO write(ct, message[i]) END;

BEGIN
  Get_Files(pt, ct, total_chars); Read_Key(keys); chars_done := 0;
  FOR i := 0 TO message_max DO message[i] := 0;
  message[0] := trunc(total_chars) MOD 256;
  message[1] := (trunc(total_chars) DIV 256) MOD 256;
  message[2] := (trunc(total_chars) DIV 65536) MOD 256;
  message[3] := (trunc(total_chars) DIV 16777216) MOD 256;
  DES(message, keys); Write_Message(ct, message);
  WHILE NOT eof(pt) DO BEGIN
    Read_Message(pt, message, chars_done); DES(message, keys);
    Write_Message(ct, message)
  END;
  close(pt); close(ct)
END.
