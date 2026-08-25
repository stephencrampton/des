Appendix E

SETKEY .PAS: Set Key For DES Programs

PROGRAM Set_Key(input, output);

CONST
matrix max = 7;
message max = 7; { = (matrix max + 1) * 2 pry 8 - 1 }
me_max pl = 8; { = message max + ] }
key file = 'KEY.FIL';

TYPE
byte = 0..255;

‘ message_type = PACKED ARRAY [0..messa

ge_max] OF byte;
key type = ARRAY [0..matrix max, 0

*eMatrix max] OF char;

VAR
message: message_type;
key: key type;
i, j: byte;

PROCEDURE Read_key(VAR message: message type);
{ .

Read key from user.

VAR

Si VARYING [me_max_pl] OF char;
i: byte;

BEGIN

writeln('DATA ENCRYPTION STANDARD KEY INPUT') >
writeln;

write('Enter Key(', message max + 1: Q

,? Characters);
readin(s);

- 66 -

")

<e

-FOR i := 0 TO length(s) - 1 DO
messageli] := ord(s[i + 1]);
FOR i := length(s) TO message_max DO
message[i] := 0
END; { Read_key }

PROCEDURE convert(message: message type;
VAR key: key_type);

{
Convert array read from user into key with parity bits.
}
VAR
ch_index, i, j: byte;
ascii, dividend, ones: byte;
BEGIN

ch_index := 0;
ascii := message[0];
dividend := 64;

?
0 TO matrix max DO
= 0 TO matrix_max DO

IF (dividend > 0) THEN
BEGIN
key[i, j] := chr(ascii DIV dividend);
ones := ones + ord(keyli, j]);
ascii := ascii MOD dividend;
dividend := dividend DIV 2
END
ELSE
BEGIN
IF (ones MOD 2 = 0) THEN { Set Even Parity }
keyli, j] := chr(0)
ELSE
key[i, j] := chr(1);
ones := 0;
IF (ch_index < message_max) THEN |
BEGIN
ch_index := ch_index + 1;
ascii := message[ch_index]
END;
dividend := 64
END
END
END: { convert }

- 67 -

PROCEDURE write _key(VAR key: key type);

VAR
f: file OF key type;

BEGIN
writeln;
write('Writing Key... ');
open(f, key file, NEW);
rewrite(f);
write(f, key);
close(f);
writeln('Done');
END; { write_key }

BEGIN { MAIN }
Read_key(message) ;
convert(message, key);
writelns:
writeln('Here is the key in binary(even parity):');
FOR i := 0 TO matrix_max DO

BEGIN
FOR j := 0 TO matrix _max DO
write(ord(keyli, jJ): 4);
writeln
END:
write_key(key)

END.

- 68 -

