C.2 DDSDEMO .PAS: The Main Program

PROGRAM DDS _Demonstration(input, output);

CONST
key file = 'KEY.FIL';

%INCLUDE 'DESCNST. INC'
%INCLUDE 'DDSCNST. INC’

VAR
message: message type;
key: key type;
key2: key2_ type;

PROCEDURE read_message(VAR message: message type);

VAR
i, as byte;

BEGIN
writeln('DATA DECRYPTION STANDARD - Demonstration Program' );
writeln;
writeln('Enter Ciphertext(', message max + 1: 0, ' bytes): ');
FOR i := 0 TO message max DO
BEGIN
write('Byte #': 30, i+ 1: 1, ': '):
a := 0;

readln(a);
message[i] := a MOD 256
END?
writeln;
write('Press Return when Ready: ');
readln;
writeln(chr(12));
writeln('DATA DECRYPTION STANDARD - Demonstration Program');
writeln;
write(' Message = ');
FOR i := 0 TO message_max DO
IF (message[i] >= ord(' ')) AND (message[i] <= ord('~')) THEN
write(chr(message[i]): 4)
ELSE

- 58 -

write(' ': 4);
writeln:
write('ASCII Values = ');
FOR i := 0 TO message max DO
write(message[i]: 4);
writeln
END; { read_message }

%INCLUDE 'DESSBOX.INC'
%INCLUDE 'DESPICKD.INC'
%INCLUDE 'DESEXT.INC'

PROCEDURE read_key(VAR key: key type;
VAR key2: key2_type);

VAR
f:; file OF key type;
temp: key2_ type;
i, j: byte;

BEGIN { read_key }
writeln;
write('Reading Key... ');
open(f, key file, OLD);
reset(f);
read(f, key);
close(f);
permkey(key, temp, pcl);
permk2(temp, key2, shll);
writeln('Done')

END; { read_key }

%INCLUDE 'DDSDEMO.INC'

- 59 -

PROCEDURE write message(message: message type);

VAR
i: byte;

BEGIN
writeln;
writeln;
write(' Decrypted = ');
FOR i := 0 TO message max DO
IF (message[i] >= ord(' ')) AND (message[i] <= ord('~')) THEN
write(chr(message[i]): 4)

ELSE
write(' 's 4);
writeln;
write('ASCII Values = ');

FOR i := 0 TO message max DO
write(messageli]: 4);
writeln
END:

BEGIN { MAIN }
read_message(message) ;
read_key(key, key2);
DDS_DEMO(message, key, key2);

write_message(message)

END.

- 60 -

