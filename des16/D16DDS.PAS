I.2 DDSDEMO .PAS: The Main Program

PROGRAM DDS Demonstration(input, output);

CONST
Matrix max = 3;
message max = 1; { = (matrix_max + 1) * 2 DIV 8 - 1}
key file = 'KEY16.FIL';

TYPE
byte = 0..255;
message _type = ARRAY [0..message_ max] OF byte;

%INCLUDE 'D16CNST.INC'
%INCLUDE 'D16DDSC.INC'

VAR
message: message_ type;
key: key_type;
key2: key2_ type;

PROCEDURE read_message(VAR message: message_type);

VAR
i, as byte;

BEGIN
writeln('DATA DECRYPTION STANDARD - Demonstration Program');
writeln;
writeln('Enter Ciphertext(', message_max + 1: 0, ' bytes): ');
FOR i := 0 TO message max DO
BEGIN
write('Byte #': 30, i+ 1: 1, 's: ');
a s= 0;
readin(a);
message[i] := a MOD 256
END?
writeln;
write('Press Return when Ready: ');
readln;
writeln(chr(12));
writeln('DATA DECRYPTION STANDARD - Demonstration Program');

= 104 =

writeln;
write(' Message = '):
FOR i := 0 TO message_max DO
IF (message[i] >= ord(' ')) AND (message[i] <= ord('~')) THEN
write(chr(message[i]): 4)

ELSE
write(' 's: 4);
writeln;
write('ASCII Values = ');

FOR i := 0 TO message max DO
write(message[i]: 4);
writeln
END; { read_message }

%INCLUDE 'D16SBOX.INC'
%INCLUDE 'D16PICKD.INC'
%INCLUDE 'DESEXT.INC'

PROCEDURE read _key(VAR key: key_type;
VAR key2: key2_type);

VAR
f: file OF key type;
temp: key2 type;
i, j: byte;

BEGIN { read_key }
writeln;
write('Reading Key... ');
open(f, key file, OLD);
reset(f);
read(f, key);
close(£);
permkey(key, temp, pcl);
permk2(temp, key2, shr2);
permk2(temp, key2, shrl);
writeln('"Done' )

END; { read_key }

~SINCLUDE 'DDSDEMO.INC'
PROCEDURE write_message(message: message type);

VAR
i: byte;

= 105 =

BEGIN
writeln;
writeln;
write(' Decrypted = ');
FOR i := 0 TO message max DO
IF (message[i] >= ord(' ')) AND (message[i] <= ord('~')) THEN
write(chr(message[i]): 4)

ELSE
write(' ': 4);
writeln;
write('ASCII Values = ');

FOR i := 0 TO message max DO
write(messagelil]: 4);

writeln

END;

BEGIN { MAIN }

read_message (message) ;

read_key(key, key2);

DDS _DEMO(message, key, key2);

write_message (message)

END.

- 106 -

