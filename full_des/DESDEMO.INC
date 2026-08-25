Appendix B

Pascal Code For The DES Demonstration

B.1 DESDEMO .INC: The Main DES Procedure

PROCEDURE DES DEMO(VAR message: message _ type;
key: key type;
key2: key2_type);

VAR
ml, m2: m_type;
i, j: byte;

PROCEDURE sbox(VAR m: m_type;
key21: key2_ type);

Do 16 rounds of S-box function.

VAR
1, r, temp, a: side type;
key22; key2_ type;
sn, i, j: byte;

PROCEDURE f(n: byte;
r:; side type;
VAR k21, k22: key2_type;
VAR a: side type);

£ function as described in FIPS specifications.

- 41 -

- 42 -

VAR
k3, r3, Sinp: key3_ type;
i, j: byte;
sout: sout_type;

BEGIN
select(r, r3, ebit); { E-bit selection }

IF (n MOD 2 = 1) THEN { Key Selection }
ks(n, k21, k22, k3, shll, shl2)

ELSE
ks(n, k22, k21, k3, shll, shl2);

add_k3(r3, k3, sinp); { Add two prior results }

writeln;
writeln('SOUT': 22);

FOR i := 0 TO matrix_max DO { Pick from S-boxes }
pick_demo(i, sinp, ~sout, sli + 1]);

selectp(sout, a, p); { Do P(Soutput) permutation }

writeln; { Print out various matrices }

writeln('KEY2': matrix_max + 3,
'E-BIT's 2 * matrix_max + 1,
"KEY3': 2 * m_max_ml + 2,
"S-INPUT': 2 * m_max_ml + 3,
'p(S)"': m_max_ml + m_max_d2 + 2);

FOR i := 0 TO matrix! max DO

BEGIN

IF (n MOD 2 = 1) THEN
FOR j := 0 TO m _max_ml DO

write(ord(k22Ti, J]): 2)
ELSE
FOR j := 0 TO m max ml DO

write(ord(k21Ti, J]): 2);
write(' 's: 2)3

FOR j := 0 TO m max _ m2 DO
write(ord(r3[1, jJ): 2);
write(' ': 2);

FOR j := 0 TO m_max_m2 DO
write(ord(k3[i, jl): 2);
write(' ': 2);

FOR j := 0 TO m_max_m2 DO
write(ord(sinpli, j]): 2);
write(' ': 2)3

- 43 -

FOR j := 0 TO m max d2 DO
write(ord(ali, jl): 2);

writeln
END

END: { £ }

BEGIN { sbox }

disjoin(m, 1, r);

FOR sn := 1 TO 16 DO
BEGIN
writeln;:
writeln;
writeln('ROUND #', sn: 0);

movem(r, temp); { The meat and potatoes of DES }

f(sn, r, key21, key22, a);
addm(l, a, r);
movem(temp, 1);

writeln;

FOR i := 0 TO matrix_max DO

BEGIN

FOR j := 0 TO m max d2 DO

write(ord(1li, 317: 3);
write('|': 3);

FOR j := 0 TO m max d2 DO

write(ord(rli, 3]: 3):
writeln
END
END;

join(1l, r, m) { Put left and right back together

{ Separate matrix into two halves(left and right)

END; { sbox }

BEGIN { DES DEMO }
prepare(message, ml);
writeln:

writeln(' PLAINTEXT’: m_max_ pld2 * 3 + 6,

FOR i

'KEY': m_max pld2 * 6,

"KEY2': m_max_d2 * 6 + 8);
:= 0 TO matrix_max DO

BEGIN

FOR j := 0 TO matrix max DO
write(ord(mlLi, j]): 3);

write(' ': 3);

FOR j := 0 TO matrix max DO
write(ord(keyLi, jJ): 3);

write(' ': 3);

- 44 -

3

i)

FOR j := 0 TO m max ml DO
write(ord(key2Li, “jl): 3);

writeln

END+:

permute(ml, m2, ip);

writeln;
writeln('FIRST PERMUTATION': m_max_pld2 * 3 + 10,
"IP's: m_max_pld2 * 6 - 5);
FOR i := 0 TO matrix _max DO
BEGIN
FOR j := 0 TO matrix max DO
write(ord(m2Li, 3]): 3);

write(' ': 3);

FOR j := 0 TO matrix max DO
write(ord(ipli, 3]): 3);

writeln

END;

sbox(m2, key2);
permute(m2, ml, ipi);

writeln;
writeln('CIPHERTEXT': m_max_pld2 * 3 + 5,
'IPI': m_max_pld2 * 6);
FOR i := 0 TO matrix max DO
BEGIN
FOR j := 0 TO matrix max DO
write(ord(ml[i, jl): 3);
write(' ': 3);
FOR j := 0 TO matrix max DO
write(ord(ipili, jJ): 3);
writeln
END»
unprepare(ml, message)
END; { DES DEMO }

B.2 DESEXT .INC: External and Basic Procedures

PROCEDURE permkey(VAR key: key_type;
VAR key2: key2 type;
VAR perm: pcl_type); EXTERN;
Permutate from key to key2 using perm.
Strips parity bits.

- 45 -

