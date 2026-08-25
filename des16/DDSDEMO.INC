PROCEDURE DDS_DEMO(VAR message: message_type;
                   key: key_type; key2: key2_type);
VAR
  m1, m2: m_type;

  PROCEDURE sbox(VAR m: m_type; key21: key2_type);
  VAR
    l, r, temp, a: side_type;
    key22: key2_type;
    sn: byte;

    PROCEDURE f(n: byte; r: side_type;
                VAR k21, k22: key2_type; VAR a: side_type);
    VAR
      k3, r3, sinp: key3_type;
      i: byte;
      sout: sout_type;
    BEGIN
      select(r, r3, ebit);
      IF n MOD 2 = 0 THEN
        ks(n + 1, k21, k22, k3, shr1, shr2)
      ELSE
        ks(n + 1, k22, k21, k3, shr1, shr2);
      add_k3(r3, k3, sinp);
      FOR i := 0 TO matrix_max DO
        pick_demo(i, sinp, sout, s[i + 1]);
      selectp(sout, a, p)
    END; { f }

  BEGIN { sbox }
    disjoin(m, l, r);
    FOR sn := 16 DOWNTO 1 DO
    BEGIN
      writeln('ROUND #', sn:1);
      movem(l, temp);
      f(sn, l, key21, key22, a);
      addm(r, a, l);
      movem(temp, r)
    END;
    join(l, r, m)
  END; { sbox }

BEGIN { DDS_DEMO }
  prepare(message, m1);
  permute(m1, m2, ip);
  sbox(m2, key2);
  permute(m2, m1, ipi);
  unprepare(m1, message)
END; { DDS_DEMO }
