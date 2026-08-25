L.3 BREAKER .PAS: The Main Program

PROGRAM DES _Code_Breaker(input, output);

CONST
matrix_max = 3;
message_max = 1; { = (matrix_max + 1) * 2 DIV 8 - 1 }

TYPE
byte = 0..255;
message type = ARRAY [0..message max] OF byte;
str_type = VARYING [2] OF char;

%INCLUDE 'DI6CNST.INC’'

VAR
plain, cipher: message_type;
key str: str_type;
keys key_ type:
no_keys, ~h _offset, v_offset, i, j: integer;
found: boolean;

PROCEDURE Read_Message(VAR plain, cipher: message type);
f =

Get corresponding PLAINTEXT and CIPHERTEXT.

CONST
message _max_pl = 2;

VAR
temp: VARYING [message max pl] OF char;
i, as byte;

BEGIN
writeln('DATA ENCRYPTION STANDARD CODE BREAKER');
writeln;

-~ 129 *

{ Get the PLAINTEXT }

write('Enter Plaintext(', message max + 1: 0, ' characters): ')
readln(temp);

writeln;

=6

{ Convert string to array of bytes(pad with zeros) }
FOR i := 0 TO length(temp) - 1 DO

plain{i] := ord(temp[i + 1]);
FOR i := length(temp) TO message_max DO

plain[i] := 0;

{ Get the CIPHERTEXT }
writeln('Enter Corresponding Ciphertext(', message max + 1: 0, ' byt:

FOR i := 0 TO message _max DO
BEGIN
write('Byte #': 44, i+ 1:1, ': ');
a := 0;
readin(a);
cipher[i] := a MOD 256
END:

{.Set up screen and Echo print info
write(chr(155), '[H', chr(155), '({J')
{ Double height/double width }

writeln(chr(155), '#3', "DES CODE BREAKER', 'Key =': 20);
writeln(chr(155), '#4', "DES CODE BREAKER', 'Key =': 20);
writeln;

write('PlainText = ');.

FOR i := 0 TO message_max DO { write each element in reverse video }
write(' 's 3, chr(155), '{7m', chr(plain[i]), chr(155), '[Om'):;
writeln;
write(' ");
FOR i := 0 TO message max DO
write(plainli]: 4);
writeln;
write('CipherText = ');
FOR i := 0 TO message _max DO
IF (cipher[i] >= ord(' ')) AND (cipher[i] <= ord('~')) THEN
{ write each printable character in reverse video }
write(' 's 3, chr(155), '([7m', chr(cipher[i]), chr(155), '[om')

ELSE
write(' 's 3, chr(155), '[7m', ' ', chr(155), '[Om');
writeln;
write(' i

FOR i := 0 TO message _max DO
write(cipher[il]: 4)
END; { Read_Message }

— 130 -

%INCLUDE 'D16SBOX.INC'
%INCLUDE 'D1I6PICK.INC'
SINCLUDE 'DESEXT.INC'

%INCLUDE 'DESBREAK.INC'

PROCEDURE Convert(VAR key_str: str_type;
VAR key: key type);
{

Convert from a test string(2 chars) to a key array(4 x 4 bits)

VAR
ch_index, i, j: byte;
ascii, dividend, ones: byte;

BEGIN
ch_index
ascii :=
dividend
ones :=
FOR i :=

FOR j :
BEGIN
IF (dividend > 0) THEN

BEGIN

key[i, j] := chr(ascii DIV dividend);

ones := ones + ord(key[i, j]);

ascii := ascii MOD dividend:

dividend := dividend DIV 2

END

ELSE

BEGIN

IF (ones MOD 2 = 0) THEN { Set Even Parity }
keyli, j] := chr(0)

ELSE
key[i, j] := chr(1);

ones := 0;

IF (ch_index < message _max + 1) THEN
BEGIN
ch_index := ch_index + l;
ascii := ord(key_str[ch_index])
END;

dividend ;:= 64

END

END
END: { Convert }

rd(key_str[1]);

aah
> Wwe
se

0
O matrix_max DO
TO matrix_max DO

ll Ose co © ee
on

= 131 =

FUNCTION Attempt(plain, cipher: message type;
VAR key str: str_type): boolean;
{

Try DES with a given test string(key str)

VAR
keys key type;
key2: key2_type;
is byte;

BEGIN
Convert(key_str, key);
permkey(key, key2, pel);
DES _BREAK(plain, key2)3
i 3:= 0;
WHILE (i < message max) AND (plain[i] = cipher[i]) Do
is= i+ 1;
Attempt := (plain[i] = cipher[i])
END; { Attempt }

BEGIN { MAIN }
Read _Message(plain, cipher):
key str := ' ;
found := false;
no __keys s= 0;
write(chr(155), '[7m'); { Set reverse video }
write(chr(155), '[1;38H', key _str{1]); { Double height/width }
writeln(chr(155), '[23;38H', key_ str[{1]);

WHILE (key _str[1] <= '~') DO { Check all typeable chars }
BEGIN
write(chr(155), '[1;39H', key _str[2]); { Double height/width }
writeln(chr(155), [23 39H', key str[2]);
IF Attempt(plain, cipher, key str) THEN { We have found a Key }
BEGIN
Convert(key_str, key);
h_ offset := (no_keys MOD 4) * (matrix _max + 2) * 4;
v_offset := (no_keys MOD 12 DIV 4) * (matrix_max + 2) + 9;
no keys := no keys + 1;
writeln(chr(7), chr(7), chr(155), '({Om', chr(155), '[', v offset: 0
's', h offset: 0, 'H', "KEY #":; 9, no keys: lt,’ =f,
chr(155), '[7m', key_ str, chr(155), ‘TOm');
write(chr(155), irr v_offset + 1: 0, ';', h offset: 0, 'H')s;
FOR i := 0 TO matrix_max DO
BEGIN
FOR j := 0 TO matrix_max DO

= Laz -

write(ord(key[i, j]): 4);
writeln;
write(chr(155), '[', v_offset + 2 + i: 0,';', h_offset: 0, 'H')
END;
write(chr(155), '[7m')
END; { IF Attempt }

{ Increment key_str }
IF (key_str[2] < '~') THEN
key str[2] := chr(ord(key_str{2]) + 1)
ELSE
BEGIN
key_str[1] := chr(ord(key_str[1]) + 1);
write(chr(155), '[1;38H', key _str[{1]); { Double height/width }
writeln(chr(155), '(2;38H', key_str[1]);
key_str{2] :=' '
END
END:

writeln(chr(155), '[Om', chr(155), '[5;33H', 'A total of ',
no_keys: 0, ' keys were found.', chr(155), '[23;0H')

END.

- 133 ~-

