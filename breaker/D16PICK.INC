Appendix L

The Code Breaker

L.1 DI6PICK .INC: Procedure To Pick From S-Boxes

PROCEDURE pick(i: byte;
VAR k3: key3_type;
VAR so: sout_type;
sb: sbox_type);

VAR
j: byte;

BEGIN
j := sblord(k3[{i, 0]), ord(k3[i, 1])];
sol (i * 2) + 1) := chr(j DIV 2);

j := j MOD 2;
so[(i * 2) + 2] := chr(j)
END; { pick }

L.2 DESBREAK: Main DES Procedure For Code Breaker

PROCEDURE DES _BREAK(VAR message: message_type;
key2: key2_type);

VAR
ml, m2: m_type;

- 126 -

