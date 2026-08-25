PROCEDURE f(n: byte;
VAR r: side type;
VAR key3: key3_ type;
VAR a: side type);

f function as described in FIPS specs

}

VAR
r3, sinp: key3_ type;
i: byte;

sout: sout_type;

BEGIN
select(r, r3, ebit);
add_k3(r3, key3, sinp);
FOR i := 0 TO matrix_max DO
pick(i, sinp, sout, s[i + 1]);
selectp(sout, a, p)
END; { f }

BEGIN { sbox }
disjoin(m, 1, r);
FOR sn := 1 TO 16 DO

BEGIN
movem(r, temp);
f(sn, r, keys[sn], a);
addm(l, a, r);
movem(temp, 1)
END;
join(l, r, m)
END; { sbox }

BEGIN { DES }
prepare(message, ml);
permute(ml, m2, ip);
sbox(m2, keys);
permute(m2, ml, ipi);
unprepare(ml, message)

END; { DES }

— lar =

