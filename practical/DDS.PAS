N.2 DDS -PAS: The Main Program

PROGRAM Data_Decryption_Standard{input, output);

CONST
key file = 'KEY.FIL';

%INCLUDE 'DESCNST.INC'
SINCLUDE 'DDSCNST.INC'

TYPE
message file = FILE OF byte;

keys array = ARRAY [1..16] OF key3_ type;
time type = PACKED ARRAY [1..11] OF char;

VAR
ct: message file;
pt: text;
message: message type;
keys: keys array;

totch, co, start_cpu_time, end_cpu_time: real;

start_time, end_time: time type;

swap: VARYING [message_max + 1] OF char; { For converting the first

i: integer;

PROCEDURE Get_Files(VAR ct: message file;

VAR pts: text;
VAR totch: real):

VAR
cipher, plain: VARYING [24] OF char;

BEGIN

writeln(chr(155), 'CH', chr(155), ‘[g',

writeln;
write('Enter Ciphertext Filename: ')

- 144 -

string recovered from the
ciphertext file to a real
number(= the remaining
number of characters in the
file. }

"DATA DECRYPTION STANDARD');

readlin(cipher); ;
open(ct, cipher, OLD);
reset(ct);
write('Enter Plaintext Filename: ');
readin(plain);
open(pt, plain, NEW);
rewrite(pt)
END; { Get_Files }

%INCLUDE 'DESEXT.INC'
%SINCLUDE 'DESREADK.INC'

PROCEDURE Read Message(VAR ct: message_file;
VAR message: message _ type;
totch: real;
VAR so: real);

VAR
i, j: integer;

BEGIN
i := 03
WHILE NOT eof(ct) AND (i <= message_max) DO
BEGIN
read(ct, message[i]);
l13s=i+l
END;
FOR j := i TO message_max DO
message[j] := 0;
co 3:= co + i;
write(chr(155), '[1;68H');
IF (co > totch) THEN
write('100.00')
ELSE
write(co / totch * 100: 63; 2);
writeln
END; { Read_Message }

%INCLUDE 'DESSBOX.INC'
%INCLUDE 'DESPICK.INC'
%INCLUDE 'DDS.INC'

PROCEDURE Write Message(VAR pt: text;
VAR message: message_type;
totch, co: real);

VAR
top, i: integer;

- 145 -

BEGIN
top := message max;
IF (co > totch) THEN { Don't write padding characters at end of file
top := top - trunc(co - totch);

FOR i := 0 TO top DO
IF (message[i] <> 13) THEN
write(pt, chr(message[i]))
ELSE
writeln(pt)
END;

%INCLUDE 'TIME.INC'

BEGIN { MAIN }
Get Files(ct, pt, totch);
Read _Key(keys);
writeln(chr(155), '[1:51H', 'Decrypting... 0.00% Done');
{ Get number of Characters in the plaintext file }
totch ;:= 1;
co 3:= - 8;
Read _Message(ct, message, totch, co);
DDS (message, keys);
swap := '';
FOR i := 0 TO message_max DO
swap := swap + chr(message[i]);
readv(swap, totch);

{ Initialize co(= # chars read) and timing routines }
co := 0;

time(start_time);

Start_cpu_time := clock;

WHILE NOT eof(ct) DO
BEGIN
Read Message(ct, message, totch, co);
DDS (message, keys):
Write Message(pt, message, totch, co)
END;

{ Get final time and print results }
end_cpu_time := clock;
time(end_ time);

write cpu_ time(start _cpu_time, end_cpu_time, totch, ' Decryption');
write_ ~time(start _time, end _time, totch, ' Decryption');

close(ct);

close(pt)

END.

- 146 -

