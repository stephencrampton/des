Appendix J

SETKEY16.PAS: Set The Key For 16 Bit DES Programs

PROGRAM Set_Key(input, output);

CONST
matrix max = 3;
message max = 1; { = (matrix_max + 1) ~ 2 DIV 8 - 1 }
me_max pl = 2; { = message max + 1 }
key file = 'KEY16.FIL';

TYPE
byte = 0..255;
message type = PACKED ARRAY [0..message_max] OF byte;
key type = ARRAY [0..matrix_max, 0..matrix_max] OF char;

VAR
message: message type;
key: key type;
i, j: byte;

PROCEDURE get_key(VAR message: message_type);

VAR
s: VARYING [me_max_pl] OF char;
is byte;

BEGIN
writeln('DATA ENCRYPTION STANDARD KEY INPUT');
writeln;
write('Enter Key(', message max + 1: 0, ' characters):
readln(s);
FOR i := 0 TO length(s) - 1 DO
message[i] := ord(s[i + 1]);
FOR i := length(s) TO message max DO
message[i] := 0
END; { get_key }

- 107 -

"):

PROCEDURE convert(message: message _ type;
VAR key: key type);

VAR
ch_index, i, js: byte;
ascii, dividend, ones: byte;

BEGIN
ch_index := 0;
ascii := message[0];
dividend := 64;
ones := 0;
FOR i := 0 TO matrix max DO
= 0

FOR j : TO matrix _max DO
BEGIN
IF (dividend > 0) THEN
BEGIN

key[i, j] := chr(ascii DIV dividend);

ones := ones + ord(keyli, j]):

ascii := ascii MOD dividend;

dividend := dividend DIV 2

END

ELSE

BEGIN

IF (ones MOD 2 = 0) THEN { Set Even Parity }
key[i, j] := chr(0)

ELSE
key[i, j] := chr(1);

ones ;:= 0;

IF (ch_index < message _max) THEN
BEGIN
ch_index := ch_index + 1;
ascii := message(ch_index]
END;

dividend ;:= 64

END

END
END: { convert }

PROCEDURE write_key(VAR key: key type);
VAR

f: file OF key type;

BEGIN
writeln;
write('Writing Key... ')3
open(f, key file, NEW);

- 108 -

rewrite(f);
write(f, key);
close(f);
writeln('Done');
END; { write_key }

BEGIN { MAIN }
get_key(message);
convert(message, key);
writeln;
writeln('Here is the key in binary(even parity):');
FOR i := 0 TO matrix_max DO

BEGIN
FOR j := 0 TO matrix_max DO
write(ord(keyli, jJ): 4);
writeln
END;
write key(key)

END.

+“ 109 =

