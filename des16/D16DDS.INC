Appendix I

The Decryption Demonstration Program

I.1 DDSDEMO .INC: The Decryption Procedure

PROCEDURE DDS DEMO(VAR message: message type;
key: key type;
key2: key2_type);

VAR
ml, m2: m_type;
i, j: byte;

PROCEDURE sbox(VAR m: m_type;
key21: key2_type);

VAR
1, r, temp, a: side_type;
key22: key2_type;
sn, i, j3 byte;

PROCEDURE f(n: byte;
r:; side type;
VAR k21, k22: key2 _type;

VAR a3 side __type);
{

}

f function as described in FIPS specs

VAR
k3, r3, sinp: key3 type;
i, j: byte:

- 100 -

sout: sout_type;

BEGIN :
select(r, r3, ebit);
IF (n MOD 2 = 0) THEN
ks(n + 1, k21, k22, k3, shrl, shr2)
ELSE
ks(n + 1, k22, k21, k3, shrl, shr2);
add_k3(r3, k3, sinp);
writeln;
writeln('SOUT': 23);
FOR i := 0 TO matrix _max DO
pick demo(i, sinp, sout, s[i + 1]);
selectp(sout, a, p);

writeln;
writeln('KEY2': matrix_max + 3,
'E-BIT': 2 * matrix max + 1,
"KEY3': 2 * m_max_ml + 2,
"S-INPUT': 2 * m_max_ml + 3,
'p(S)': m_max_ml + m_max_d2 + 2);
FOR i := 0 TO matrix _max DO
BEGIN
IF (n MOD 2 = 0) THEN
FOR j := 0 TO m max_ml DO
write(ord(k22Ti, jl): 2)
ELSE
FOR j := 0 TO m max _ml DO
write(ord(k21li, 3]): 2);
write(' 's: 2);

FOR j := 0 TO m max m2 DO
write(ord(r3[i, jl): 2);
write(' 's 2);

FOR j := 0 TO m max m2 DO
write(ord(k3[i, j]J): 2);
write(' 's: 2);

FOR j := 0 TO m max _ m2 DO
write(ord(sinpli, ~3]): 2);

write(' ': 2);

FOR j := 0 TO m max d2 DO
write(ord(ali, j1V: 2);

writeln

END

END; { f }

BEGIN { sbox }

= LOL =

disjoin(m, 1, r);
FOR sn := 16 DOWNTO 1 DO
BEGIN
writeln;
writeln;
writeln('ROUND #', sn: 0);

movem(1, temp);
f(sn, 1, key21, key22, a);
addm(r, a, 1);
movem(temp, r);

writeln;
FOR i := 0 TO matrix_max DO
BEGIN
FOR j := 0 TO m max d2 DO
write(ord(1Li, jl): 3);
write('|': 3);
FOR j := 0 TO m max d2 DO
write(ord(r[i, j]): 3);
writeln
END
END;
join(1, r, m)
END: { sbox }

BEGIN { DDS_DEMO }
prepare(message, ml);

writeln;
writeln('CIPHERTEXT': m_max_pld2 * 3 + 5,
"KEY's m_max_ pld2 * 6,
"KEY2': m_max_d2 * 6 + 8);
FOR i <= 0 TO matrix max DO
BEGIN
FOR j := 0 TO matrix max DO
write(ord(ml[i, j]): 3);
write(' 's 3);
FOR j := 0 TO matrix max DO
write(ord(keyli, jJ): 3);
write(' ': 3);
FOR j 3:= 0 TO m max ml DO
write(ord(key2Li, “j]): 3)3
writeln
END;

permute(ml, m2, ip);
writeln;

writeln(' FIRST PERMUTATION': m_max_pld2 * 3 + 10,
"IP's m_max pld2 * 6 - 5);

= 202 -

FOR i := 0 TO matrix_max DO

BEGIN

FOR j := 0 TO matrix max DO
write(ord(m2[i, jl): 3);

write(' ': 3);

FOR j := 0 TO matrix max DO
write(ord(ipli, j]): 3);

writeln

END;

sbox(m2, key2);
permute(m2, ml, ipi);

writeln;
writeln('PLAINTEXT': m_max_pld2 * 3 + 6,
'IPI's: m_max_pld2 * 6 - 1);
FOR i := 0 TO matrix_max DO
BEGIN
FOR j := 0 TO matrix max DO
write(ord(ml[i, j]): 3);
write(' ': 3);
FOR j := 0 TO matrix max DO
write(ord(ipili, j]): 3);
writeln
END;

unprepare(ml, message)

END; { DDS_DEMO }

- 103 -

