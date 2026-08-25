PROCEDURE prepare(VAR message: message type;
VAR m: m_type);
{

Put message array(bytes) into matrix m(bits).

}
VAR

i, cur_row, cur_col, dividend: byte;

BEGIN
cur_row := 0;
cur_col := 0;
FOR i := 0 TO message _ max DO
BEGIN

dividend := 128;
WHILE (dividend > 0) DO

BEGIN
m(cur_row, cur_col] := chr(message[i] DIV dividend);
message[i] := Message[i] MOD dividend;

dividend := dividend DIV 2;

cur col := cur col +1:

IF (cur col > matrix _max) THEN
BEGIN

END
END { WHILE }
_ END { FOR i }
END; { prepare }

PROCEDURE permute(VAR ml, m2, ips m_type); EXTERN;
{

Initial permutation.

}
PROCEDURE movem(VAR sil: side_type;

VAR si2: side type); EXTERN;
{

Move from one side type matrix to another.

- 46 -

PROCEDURE permk2(VAR key21, key22: key2_ type;
VAR shift: pcl_type); EXTERN;

Permutation from key21 to key22 with shll, shl2, shrl,
or shr2, which shifts bits in upper and lower halves
of key2.

}

PROCEDURE pickk3(VAR k2: key2_type;
VAR k3: key3_ type;
VAR perm: pc2_type); EXTERN;

Permutate from key2 to key3.

}

PROCEDURE ks(n: byte;
VAR k21, k22: key2_ type;
VAR k3: key3_type;

VAR shl, sh2: pcl_type);

Key Selection function as described in FIPS specifications.

VAR
i, js: byte;

BEGIN
{ Shift key2 }
IF (n IN [1, 2, 9, 16, 17]) THEN
permk2(k21, k22, shi)
ELSE
permk2(k21, k22, sh2);
{ Pick key3 from key2 }
pickk3(k22, k3, pc2)
END: { ks }

PROCEDURE add_k3(VAR a, b: key3_ type;
' VAR cs key3 type);

Add two key3 types.

}
VAR
i, j: byte;

- 47 -

BEGIN

FOR i := 0 TO matrix max DO
FOR j := 0 TO m_max m2 DO
cli, j] s= chr((ord(ali, j]) + ord(bli, j])) Mop 2)
END; { add_k3 }

PROCEDURE select(VAR si: side type;
VAR k3:3 key3_ type;
VAR ebit: ebit_type); EXTERN;

E-bit selection procedure.

}
PROCEDURE selectp(VAR so: sout_type;

VAR sis: side type;
VAR p: p_type); EXTERN;

Permutation P(S) of output from S-box function.

}

PROCEDURE addm(a, b: side type;
VAR cs: side type);

{
Add two side type matrices together.
}
VAR
i, j: byte;
BEGIN
FOR i := 0 TO matrix_max DO
FOR j := 0 TO m_max _d2 DO
c{Li, j] := chr((ord(ali, j]) + ord(bf{i, j])) Mop 2)
END; { addm }

PROCEDURE disjoin(VAR m: m_type;
VAR 1, r: side type);
{

Separate a 8 x 8 bit matrix into two 8 x 4 bit matrices.

- 48 -

VAR
i, j: byte;

BEGIN
FOR i := 0 TO matrix_max DO
FOR j := 0 TO m_max_d2 DO
BEGIN
1fi, j] := mli, jl;
r{i, j] := m[li, j + m_max_pld2]
END ~

END; { disjoin }

PROCEDURE join(VAR 1, r: side type;
VAR m: m_type);
{

Put two 4 x 8 bit matrices into one 8 x 8 bit matrix.

VAR
i, j: byte;

BEGIN
FOR i := 0 TO matrix_max DO
FOR j := 0 TO m_max_d2 DO

BEGIN
mCi, jl 7= l[i, jis
mCi, j + m_max_pld2] := rfi, j]
END

END; { join }

PROCEDURE unprepare(VAR m: m_type;
VAR message: message type);
{

Tranform an 8 x 8 matrix of bits into a 8 byte array.

}
VAR
i, cur_row, cur_col: byte;
mult: byte;

BEGIN
cur_row := 0;
cur_col := 0;

- 49 -

