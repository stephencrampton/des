PROGRAM DES_Demonstration(input, output);
CONST matrix_max = 7; message_max = 7; key_file = 'KEY.FIL';
TYPE byte = 0..255; message_type = ARRAY [0..message_max] OF byte;
%INCLUDE 'DESCNST.INC'
VAR message: message_type; key: key_type; key2: key2_type;

PROCEDURE Read_Message(VAR message: message_type);
VAR plain: VARYING [8] OF char; i: byte;
BEGIN
  write('Enter Plaintext(8 characters): '); readln(plain);
  FOR i := 0 TO length(plain) - 1 DO message[i] := ord(plain[i + 1]);
  FOR i := length(plain) TO message_max DO message[i] := 0
END;

%INCLUDE 'DESSBOX.INC'
%INCLUDE 'DESPICKD.INC'
%INCLUDE 'DESEXT.INC'

PROCEDURE Read_Key(VAR key: key_type; VAR key2: key2_type);
VAR f: FILE OF key_type;
BEGIN
  open(f, key_file, OLD); reset(f); read(f, key); close(f);
  permkey(key, key2, pc1)
END;

%INCLUDE 'DESDEMO.INC'

PROCEDURE Write_Message(message: message_type);
VAR i: byte;
BEGIN
  write('Encrypted bytes: ');
  FOR i := 0 TO message_max DO write(message[i]:4);
  writeln
END;

BEGIN
  Read_Message(message); Read_Key(key, key2);
  DES_DEMO(message, key, key2); Write_Message(message)
END.
