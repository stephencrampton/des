PROGRAM D16_Demonstration(input, output);
CONST matrix_max = 3; message_max = 1; key_file = 'KEY16.FIL';
TYPE byte = 0..255; message_type = ARRAY [0..message_max] OF byte;
%INCLUDE 'D16CNST.INC'
VAR message: message_type; key: key_type; key2: key2_type;

PROCEDURE Read_Message(VAR message: message_type);
VAR plain: VARYING [2] OF char; i: byte;
BEGIN
  write('Enter Plaintext(2 characters): '); readln(plain);
  FOR i := 0 TO length(plain) - 1 DO message[i] := ord(plain[i + 1]);
  FOR i := length(plain) TO message_max DO message[i] := 0
END;

%INCLUDE 'D16SBOX.INC'
%INCLUDE 'D16PICKD.INC'
%INCLUDE 'DESEXT.INC'

PROCEDURE Read_Key(VAR key: key_type; VAR key2: key2_type);
VAR f: FILE OF key_type;
BEGIN open(f, key_file, OLD); reset(f); read(f, key); close(f); permkey(key, key2, pc1) END;

%INCLUDE 'DESDEMO.INC'

BEGIN
  Read_Message(message); Read_Key(key, key2);
  DES_DEMO(message, key, key2);
  write('Encrypted bytes: ', message[0]:4, message[1]:4); writeln
END.
