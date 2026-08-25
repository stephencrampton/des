Appendix H

The Pascal Code For The 16 Bit DES

H.1 DI6PICKD.INC: Procedure To Pick From S-Boxes

PROCEDURE pick _demo(i: byte;

VAR
j: integer;
tl, t2: byte; .

:= ord(k3[i,
t2 s= ord(k3[i,
j := sb[tl, t2];
write('s#', i +

so[(i * 2) + 1]
j := j MOD 2;
so[(i * 2) + 2]

FOR j := 1 TO 2

write(ord(sol (
writeln

END; { pick_demo }

VAR k3: key3_type;
VAR so: sout_type;
sb: sbox type);

0]);
1J);
t¢ 2, *[*, t12 1, *,*, tes

:= chr(j DIV 2);

:= chr(j);

DO
i * 2) + jj): 2);

- 96 -

2,

