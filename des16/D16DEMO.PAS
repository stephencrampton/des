H.2 DI6DEMO .PAS: Main Program

PROGRAM DES Demonstration(input, output);

CONST
matrix_max = 3;
message _ max = 1; { = (matrix_max + 1) ~ 2 DIV 8 - 1 }
key file = 'KEY16.FIL';

TYPE
byte = 0..255;
message type = ARRAY [0..message_max] OF byte;

%INCLUDE 'D16CNST.INC'

VAR
message; message type;
key: key type;
key2: key2_ type;

PROCEDURE read_message(VAR message: message type);

CONST
message max pl = 2;

VAR
plain: VARYING [message_max_pl] OF char;
is byte;

BEGIN
writeln('DATA ENCRYPTION STANDARD - Demonstration Program'):
writeln;
write('Enter Plaintext(', message max + 1: 0, ' characters);
readin(plain); ~
FOR i := 0 TO length(plain) - 1 DO
message[i] := ord(plain[i + 1]);
FOR i := length(plain) TO message max DO
message[i] := 0; ~

writeln;
write('Press Return when Ready: ');

- 97 =

")

Be

readln;

writeln(chr(12));

writeln('DATA ENCRYPTION STANDARD - Demonstration Program');

writeln;

write(' Message = ');

FOR i := 0 TO message max DO
write(chr(message[i]): 4);

writeln;

write('ASCII Values = ');

FOR i := 0 TO message max DO
write(messageli]: 4);

writeln

END; { read_message }

%INCLUDE 'D16SBOX.INC'
%INCLUDE 'D16PICKD.INC'
%INCLUDE 'DESEXT.INC'

PROCEDURE read_key(VAR key: key type;
VAR key2: key2_ type);

VAR
f: file OF key type;

BEGIN
writeln;
write('Reading Key... ');
open(f, key file, OLD);
reset (f);
read(f, key);
close(f);
permkey(key, key2, pcl);
writeln(’Done’ )
END; { read_key }

%INCLUDE 'DESDEMO.INC'

PROCEDURE write _message(message: message_type);

VAR
is byte;

BEGIN
writeln;
writeln;
write(' Encrypted = ');

- 98 -

FOR i := 0 TO message max DO
IF (message[i] >= ord(' ')) AND (message[i] <= ord('~')) THEN

write(chr(messagel[i]): 4)

ELSE
. write(' ': 4);
writeln;
write('ASCII Values = ');

FOR i := 0 TO message max DO
write(messagel[i]: 4);
writeln
END:
BEGIN { MAIN }
read _message(message) ;
read_key(key, key2);
DES_DEMO(message, key, key2);

write _message(message) ;

END.

- 99 -

