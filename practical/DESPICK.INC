M.2 DESPICK .INC: Procedure To Pick From S-Boxes

PROCEDURE pick(i: byte;
VAR k3: key3_type;
VAR so; sout_type;
sb: sbox_type);

VAR
j: integer;

BEGIN

j := sblord(k3[i, 0]) * 2 + ord(k3[i, 5]),
ord(k3[i, 1]) * 8 + ord(k3[i, 2]) * 4 +
ord(k3[i, 3]) * 2 + ord(k3[i, 4])];

so{(i * 4) + 1] := chr(j DIV 8);

j 3:= j MOD 8;

so[(i * 4) + 2] := chr(j DIV 4);

j := j MOD 4;

so[(i * 4) + 3] ;

j := j MOD 2;

so{(i * 4) + 4] s= chr(j)
END; { pick }

chr(j DIV 2);

M.3 DES ~INC: The Main DES Procedure

PROCEDURE DES(VAR message: message type;
VAR keys: keys array);

VAR
ml, m2: m_type;
PROCEDURE sbox(VAR m: m_type;
VAR keys: keys_array);
VAR

1, r, temp, a: side type;
sn: byte;

- 136 -

