PROGRAM DDS_Demonstration(input, output);
CONST matrix_max = 7; message_max = 7; key_file = 'KEY.FIL';
TYPE byte = 0..255; message_type = ARRAY [0..message_max] OF byte;
%INCLUDE 'DESCNST.INC'
%INCLUDE 'DDSCNST.INC'
VAR message: message_type; key: key_type; key2: key2_type;

PROCEDURE Read_Message(VAR message: message_type);
VAR i, a: byte;
BEGIN
  writeln('Enter Ciphertext(8 bytes):');
  FOR i := 0 TO message_max DO
  BEGIN write('Byte #', i + 1:1, ': '); readln(a); message[i] := a MOD 256 END
END;

%INCLUDE 'DESSBOX.INC'
%INCLUDE 'DESPICKD.INC'
%INCLUDE 'DESEXT.INC'

PROCEDURE Read_Key(VAR key: key_type; VAR key2: key2_type);
VAR f: FILE OF key_type; temp: key2_type;
BEGIN
  open(f, key_file, OLD); reset(f); read(f, key); close(f);
  permkey(key, temp, pc1); permk2(temp, key2, shr2); permk2(key2, temp, shr1);
  key2 := temp
END;

%INCLUDE 'DDSDEMO.INC'

PROCEDURE Write_Message(message: message_type);
VAR i: byte;
BEGIN
  write('Decrypted: ');
  FOR i := 0 TO message_max DO write(chr(message[i]));
  writeln
END;

BEGIN
  Read_Message(message); Read_Key(key, key2);
  DDS_DEMO(message, key, key2); Write_Message(message)
END.
