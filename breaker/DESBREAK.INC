PROCEDURE sbox(VAR m: m_type;
key21: key2_type);

Do 16 rounds of S-box function.

VAR
1, r, temp, a: side_ type;
key22: key2_ type;
sn: byte;

PROCEDURE f(n: byte;
r: side type;
VAR k21, k22: key2_ type;
VAR a: side type);

{
f function as described in FIPS specifications.
}
VAR
k3, r3, Sinp: key3_type;
is byte;

sout: sout_type;
BEGIN
select(r, r3, ebit); { E-bit selection }
IF (n MOD 2 = 1) THEN { Key Selection }
ks(n, k21, k22, k3, shill, shl12)
BLSE
ks(n, k22, k21, k3, shll, shl2):;
add_k3(r3, k3, sinp); { Add two prior results }

FOR i := 0 TO matrix_max DO { Pick from S-boxes }
pick(i, sinp, sout, s{i + 1]);

selectp(sout, a, p); { Do P(Soutput) permutation }

END; { £ }

- 127 -

BEGIN { sbox }
disjoin(m, 1, r); { Separate matrix into two halves(left and right)

FOR sn := 1 TO 16 DO
BEGIN

movem(r, temp); { The meat and potatoes of DES }
f(sn, r, key21, key22, a);
addm(1, a, r);
movem(temp, 1);
END;
join(l, r, m) { Put left and right back together }
END; { sbox }
BEGIN { DES_BREAK }
prepare(message, ml);
permute(ml, m2, ip);
sbox(m2, key2);
permute(m2, ml, ipi);
unprepare(ml, message)

END; { DES BREAK }

~ 128 =

