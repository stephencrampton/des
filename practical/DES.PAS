M.4 DES -PAS: The Main Program

PROGRAM Data_Encryption_Standard(input, output);

CONST
key file = 'KEY.FIL';

%INCLUDE 'DESCNST.INC'

TYPE
message file = FILE OF byte;
keys array = ARRAY [1..16] OF key3 type;
time_type = PACKED ARRAY [1..11] OF char;

VAR
pts text;
ct: message file;
message: message type;
keys: keys_array;
totch, co, start _cpu_ time, end_cpu_time: real;
start_time, end time: time _type;
swap: VARYING [message max + 1] OF char; { For converting the length
of the file(real) to an

encryptable type(VARYING) }
is integer;

PROCEDURE Get_Files(VAR pt: text;
VAR ct: message file;
VAR totch: real);

VAR

plain, cipher: VARYING [24] OF char;
ch: char;

BEGIN
writeln(chr(155), '[H', chr(155), '[J', 'DATA ENCRYPTION STANDARD');
writeln;
write('Enter Plaintext Filename: ');
readin(plain);
open(pt, plain, OLD);
reset(pt);

~ 138 =

totch := 0;
WHILE NOT eof(pt) DO
BEGIN
WHILE NOT eoln(pt) DO
BEGIN
read(pt, ch);
totch := totch + 1

END;
totch := totch + 1;
readln(pt)
END;

reset (pt);
write('Enter Ciphertext Filename: ');
readin(cipher);
open(ct, cipher, NEW);
rewrite(ct)
END; { Get Files }

%INCLUDE 'DESEXT.INC'
%INCLUDE 'DESREADK.INC'

PROCEDURE Read _Message(VAR pt: text;
VAR messages message type;
totch: real;
VAR so: real);

VAR
i, j3: integer;
ch: char;

BEGIN
i := 03
WHILE NOT eof(pt) AND (i <= message_max) DO
BEGIN
IF eoln(pt) THEN
BEGIN
message[i] := 13;
readln(pt)
END
ELSE
BEGIN
read(pt, ch);
messageli] := ord(ch)
END;
is=i¢+l
END;

FOR j := i TO message_max DO { Pad final message with nuls }
message[j] := 0;

- 139 -

co := co + iz { Count number of characters read }
writeln(chr(155), '[1;68H', co / totch * 100: 6: 2)
END; { Read Message } .

%INCLUDE 'DESSBOX.INC'
%INCLUDE 'DESPICK.INC'
%INCLUDE 'DES.INC'

PROCEDURE Write Message(VAR ct: message file;
VAR message: message type);

VAR
is integer;

BEGIN
FOR i := 0 TO message max DO
write(ct, messageli!)
END;

%INCLUDE 'TIME.INC'

BEGIN { MAIN }
co 3:= 03
Get “Files(pt, ct, totch):;
read_key(keys);

writeln(chr(155), '({1;51H', ‘Encrypting... 0.00% Done'):

{ Write the number of characters in the file to the ciphertext file. }
writev(swap, totch: message_max + 1: 0);
FOR i := 0 TO message_max DO
message[i] := ord(swap[i + 1]);
DES(message, keys);
Write Message(ct, message);

{ Initialize timing routines }
time(start_time);
start_cpu_time := clock;

WHILE NOT eof(pt) DO
BEGIN
Read _Message(pt, message, totch, co);
DES(message, keys);
Write Message(ct, message)
END;

= 140 =

{ Get final time and print results }
end_cpu_time := clock;
time(end_time);
end cpu_ time, totch, ' Encryption');

write cpu_time(start_cpu_time, _cpu_
write time(start_time, end_time, totch, ' Encryption');

close(pt);
close(ct)
END.

- 141 -

