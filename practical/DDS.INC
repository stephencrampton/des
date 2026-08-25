Appendix N

A Practical Decryption Program

N.1 DDS -INC: The Decryption Procedure

PROCEDURE DDS(VAR message: message type;
VAR keys: keys array);

VAR
ml, m2: m_type;

PROCEDURE sbox(VAR m: m_type;
VAR keys: keys_array);_

VAR
1, r, temp, a: side _type;
sn: byte;

PROCEDURE f(n;: byte;
r: side type;
VAR key3: key3_type;
VAR a: side type);

f function as described in FIPS specs

}

VAR
r3, sinp: key3_ type;
i: byte;

sout;: sout_type;

BEGIN

- 142 -

select(r, r3, ebit);
add_k3(r3, key3, sinp);
FOR i := 0 TO matrix_max DO
pick(i, sinp, sout, s[i + 1]);
selectp(sout, a, p)
END: { £ }

BEGIN { sbox }
disjoin(m, l, r);
FOR sn := 16 DOWNTO 1 DO
BEGIN
movem(1, temp);
f(sn, 1, keys{sn], a);
addm(r, a, 1):
movem(temp, r)
END:
join(l, r, m)
END: { sbox }

BEGIN { DDS }
prepare(message, ml);
permute(ml, m2, ip):
sbox(m2, keys);
permute(m2, ml, ipi);
unprepare(ml, message)

END: { DDS }

= 143 =

