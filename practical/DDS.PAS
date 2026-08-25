PROGRAM Data_Decryption_Standard(input, output);
CONST key_file = 'KEY.FIL';
%INCLUDE 'DESCNST.INC'
%INCLUDE 'DDSCNST.INC'
TYPE
  message_file = FILE OF byte;
  keys_array = ARRAY [1..16] OF key3_type;
VAR
  ct: message_file; pt: text; message: message_type; keys: keys_array;
  total_chars, chars_done: integer;

PROCEDURE Get_Files(VAR ct: message_file; VAR pt: text);
VAR cipher_name, plain_name: VARYING [80] OF char;
BEGIN
  write('Enter ciphertext filename: '); readln(cipher_name);
  open(ct, cipher_name, OLD); reset(ct);
  write('Enter plaintext filename: '); readln(plain_name);
  open(pt, plain_name, NEW); rewrite(pt)
END;

%INCLUDE 'DESEXT.INC'
%INCLUDE 'DESREADK.INC'

PROCEDURE Read_Message(VAR ct: message_file; VAR message: message_type);
VAR i: integer;
BEGIN
  FOR i := 0 TO message_max DO
    IF NOT eof(ct) THEN read(ct, message[i]) ELSE message[i] := 0
END;

%INCLUDE 'DESSBOX.INC'
%INCLUDE 'DESPICK.INC'
%INCLUDE 'DDS.INC'

PROCEDURE Write_Message(VAR pt: text; VAR message: message_type;
                        VAR chars_done: integer; total_chars: integer);
VAR i, top: integer;
BEGIN
  top := message_max;
  IF chars_done + message_max + 1 > total_chars THEN
    top := total_chars - chars_done - 1;
  FOR i := 0 TO top DO
    IF message[i] = 13 THEN writeln(pt) ELSE write(pt, chr(message[i]));
  chars_done := chars_done + top + 1
END;

BEGIN
  Get_Files(ct, pt); Read_Key(keys);
  Read_Message(ct, message); DDS(message, keys);
  total_chars := message[0] + 256 * message[1] +
                 65536 * message[2] + 16777216 * message[3];
  chars_done := 0;
  WHILE (NOT eof(ct)) AND (chars_done < total_chars) DO BEGIN
    Read_Message(ct, message); DDS(message, keys);
    Write_Message(pt, message, chars_done, total_chars)
  END;
  close(ct); close(pt)
END.
