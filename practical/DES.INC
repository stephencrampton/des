PROCEDURE DES(VAR message: message_type; VAR keys: keys_array);
VAR
  m1, m2: m_type;

  PROCEDURE sbox(VAR m: m_type; VAR keys: keys_array);
  VAR
    l, r, temp, a: side_type;
    sn: byte;

    PROCEDURE f(VAR r: side_type; VAR key3: key3_type; VAR a: side_type);
    VAR
      r3, sinp: key3_type;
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
    disjoin(m, l, r);
    FOR sn := 1 TO 16 DO
    BEGIN
      movem(r, temp);
      f(r, keys[sn], a);
      addm(l, a, r);
      movem(temp, l)
    END;
    join(l, r, m)
  END; { sbox }

BEGIN { DES }
  prepare(message, m1);
  permute(m1, m2, ip);
  sbox(m2, keys);
  permute(m2, m1, ipi);
  unprepare(m1, message)
END; { DES }
