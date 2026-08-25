B.4 DESDEMO .PAS: The Main Program

PROGRAM DES Demonstration(input, output);

CONST
key file = 'KEY.FIL';

SINCLUDE 'DESCNST.INC'

VAR
message: message _type;
key: key type;
key2: key2_ type;

PROCEDURE read_message(VAR message: message type);

CONST
message max pl = 8;

VAR
plain: VARYING [message_max_pl] OF char;
i: byte;

BEGIN
{ Read PLAINTEXT }
writeln('DATA ENCRYPTION STANDARD - Demonstration Program");
writeln;
write('Enter Plaintext(', message_max + 1: 0, ' characters): ');
readln(plain);
FOR i := 0 TO length(plain) - 1 DO
message[i] := ord(plain[i + 1]);
FOR i := length(plain) TO message _max DO
message[i] := 0;
{ Go to top of page and print header }
writeln;
write('Press Return when Ready: ');
readin;
writeln(chr(12));
writeln('DATA ENCRYPTION STANDARD - Demonstration Program');

writeln;
{ Echo print message and show ASCII values }
write(' Message = '):

- 51-

_ FOR i := 0 TO message max DO
write(chr(message[il): 4);

writeln;

write('ASCII Values = ');

FOR i := 0 TO message max DO
write(message[i]: 4);

writeln

END; { read_message }

%INCLUDE 'DESSBOX.INC'
%INCLUDE 'DESPICKD.INC'
%SINCLUDE 'DESEXT.INC'

PROCEDURE read_key(VAR key: key type;
VAR key2: key2_type);
{

Read Key from File.

VAR
f; file OF key type;

BEGIN
writeln;
write('Reading Key... ');
open(f, key file, OLD);
reset(f);
read(f, key);
close(f);
permkey(key, key2, pcl):
writeln('Done’ )

END; { read_key }

%INCLUDE 'DESDEMO.INC'

PROCEDURE write message(message: message type);

{
Write encrypted message.

}
VAR
i: byte;

- 52 -

BEGIN
writeln;
writeln;
write(' Encrypted = ');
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
END;

BEGIN { MAIN }
read_message(message) ;
read_key(key, key2);

DES _DEMO(message, key, key2);

write_message(message) ;

END.

- 53 -

