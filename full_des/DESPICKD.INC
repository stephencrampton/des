FOR i := 0 TO message_max DO
BEGIN
messagel[i] := 0;
mult := 128;
WHILE (mult > 0) DO
BEGIN
IF (m{cur_row, cur_col] = chr(1)) THEN
messageli] := message[i] + mult;
mult := mult DIV 2;
cur_col := cur_col + 1;
IF (cur_col > matrix_max) THEN
BEGIN
cur_row := cur_row + 1;
cur_col := 0
END
END
END
END; { unprepare }

B.3 DESPICKD.INC: Table Lookup On S-Boxes

PROCEDURE pick _demo(i: byte;
VAR Sinput: key3_type;
VAR Soutput: sout_type;
sb: sbox_type);

VAR
j: integer;
tl, t2: byte;

BEGIN
tl s= ord(Sinput[i, 0]) * 2 + ord(Sinput[i, 5]);
t2 := ord(Sinput[i, 1]) * 8 + ord(Sinput[i, 2])
ord(Sinput[i, 3]) * 2 + ord(Sinputli, 4]);

j := sb[tl, t2];
write('s#', i + 1: 1, '[', tl: 1, ',', t2: 2, ']
Soutput[(i * 4) + 1] := chr(j DIV 8);
j := j MOD 8;
Soutput[(i * 4) + 2] := chr(j DIV 4);
j := j MOD 4;
Soutput[(i * 4) + 3] := chr(j DIV 2);
j := j MOD 2;
Soutput[(i * 4) + 4] := chr(j);
FOR j := 1 TO 4 DO
write(ord(Soutput[(i * 4) + j]): 2);

writeln

END; { pick demo }

- 50 -

