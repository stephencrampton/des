PROCEDURE DDS(VAR message: message_type; VAR keys: keys_array);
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
    FOR sn := 16 DOWNTO 1 DO
    BEGIN
      movem(l, temp);
      f(l, keys[sn], a);
      addm(r, a, l);
      movem(temp, r)
    END;
    join(l, r, m)
  END; { sbox }

BEGIN { DDS }
  prepare(message, m1);
  permute(m1, m2, ip);
  sbox(m2, keys);
  permute(m2, m1, ipi);
  unprepare(m1, message)
END; { DDS }
