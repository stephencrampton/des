Appendix C

The Data Decryption Program

C.1 DDSDEMO_ .INC: The Main Decryption Procedure

PROCEDURE DDS_DEMO(VAR message: message type;
key: key type;
key2: key2 type);

VAR
ml, m2: m_type;
i, j: byte;

PROCEDURE sbox(VAR m: m_type;
key21: key2 type);

VAR
1, r, temp, as side type;
key22: key2 _type;
sn, i, j: byte:

PROCEDURE f(n: byte;
rs: side type;
VAR k21, k22: key2 _type;
VAR a: side _type);

f function as described in FIPS specs

- 54 -

VAR
k3, r3, sinp: key3_type;
i, j: byte;
sout: sout_type;

BEGIN
select(r, r3, ebit);
IF (n MOD 2 = 0) THEN
ks(n + 1, k21, k22, k3, shrl, shr2)
ELSE
ks(n + 1, k22, k21, k3, shrl, shr2);
add_k3(r3, k3, sinp);
writeln;
writeln('SOUT': 23);
FOR i := 0 TO matrix_max DO
pick _demo(i, sinp, sout, sli + 1]);
selectp(sout, a, p);

writeln;
writeln('KEY2': matrix max + 3,
"E-BIT': 2 * matrix_max + 1,
"KEY3's 2 * m_max_ml + 2,
"S-INPUT': 2 * m_max_ml + 3,
'p(S)': m-max_ml + m_max_d2 + 2);
FOR i := 0 TO matrix_max DO
BEGIN
IF (n MOD 2 = 0) THEN
FOR j := 0 TO m max ml DO
write(ord(k22Ti, J]): 2)
ELSE
‘FOR j := 0 TO m max ml DO
write(ord(k21Ti, j]): 2);
write(' ': 2);

FOR j := 0 TO m_max_ m2 DO
write(ord(r3[1, j]): 2);
write(' 's: 2);

FOR j := 0 TO m _ max_m2 DO
write(ord(k3[i, j]): 2);
write(' 's: 2):

FOR j := 0 TO m_max_m2 DO
write(ord(sinpli, j]): 2);
write(' 's: 2);

FOR j := 0 TO m_max d2 DO
write(ord(ali, j]): 2);
writeln
END
END; { f }

- 55 -

BEGIN { sbox }
disjoin(m, 1, r);
FOR sn := 16 DOWNTO 1 DO
BEGIN
writeln;
writeln;:
writeln('ROUND #', sn: 0);

movem(1, temp);

f(sn, 1, key21, key22, a);
addm(r, a, 1);

movem(temp, r);

writeln;
FOR i := 0 TO matrix _max DO
BEGIN
FOR j := 0 TO m_max _d2 DO
write(ord(1[i, jl): 3);
write('|'s: 3);
FOR j := 0 TO m_max d2 DO
write(ord(rli, j]): 3);
writeln
END
END 3
join(l, r, m)
END: { sbox }

BEGIN { DDS_DEMO }
prepare(message, ml);

writeln;
writeln('’CIPHERTEXT': m_max_pld2 * 3 + 5,
"KEY': m_max_pld2 * 6,
"KEY2': m_max_d2 * 6 + 8);
FOR i := 0 TO matrix_max DO
BEGIN
FOR j := 0 TO matrix max DO
write(ord(ml[i, j]): 3):
write(' ': 3);
FOR j := 0 TO matrix max DO
write(ord(keyli, j]): 3);
write(' '": 3);
FOR j := 0 TO m_max_ml DO
write(ord(key2[i, jl): 3);
writeln
END:

permute(ml, m2, ip);

- 56 -

writeln;
writeln(' FIRST PERMUTATION’: m_max_pld2 * 3 + 10,
'IP': m_max_pld2 * 6 - 5);
FOR i := 0 TO matrix max DO
BEGIN
FOR j := 0 TO matrix max DO
write(ord(m2[i, j]): 3);
write(' ': 3);
FOR j := 0 TO matrix max DO
write(ord(ipli, jl): 3);
writeln
END;

sbox(m2, key2);
permute(m2, ml, ipi);

writeln;
writeln('PLAINTEXT': m_max_pld2 * 3 + 6,
"IPI': m_max pld2 * 6 - 1);
FOR i := 0 TO matrix max DO
BEGIN
FOR j := 0 TO matrix max DO
write(ord(ml[i, j]): 3);
write(' ': 3);
FOR j := 0 TO matrix ae a
write(ord(ipili, jJ):
writeln
END;

unprepare(ml, message)

END; { DDS DEMO }

- 57 -

