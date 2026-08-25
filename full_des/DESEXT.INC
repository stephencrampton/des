PROCEDURE prepare(VAR message: message_type; VAR m: m_type);
VAR
  i, cur_row, cur_col, dividend: byte;
BEGIN
  cur_row := 0;
  cur_col := 0;
  FOR i := 0 TO message_max DO
  BEGIN
    dividend := 128;
    WHILE dividend > 0 DO
    BEGIN
      m[cur_row, cur_col] := chr(message[i] DIV dividend);
      message[i] := message[i] MOD dividend;
      dividend := dividend DIV 2;
      cur_col := cur_col + 1;
      IF cur_col > matrix_max THEN
      BEGIN
        cur_row := cur_row + 1;
        cur_col := 0
      END
    END
  END
END; { prepare }

PROCEDURE permute(VAR m1, m2, ip: m_type); EXTERN;
PROCEDURE movem(VAR s1, s2: side_type); EXTERN;
PROCEDURE permkey(VAR key: key_type; VAR key2: key2_type;
                  VAR perm: pc1_type); EXTERN;
PROCEDURE permk2(VAR key21, key22: key2_type; VAR shift: pc1_type); EXTERN;
PROCEDURE pickk3(VAR k2: key2_type; VAR k3: key3_type; VAR perm: pc2_type); EXTERN;

PROCEDURE ks(n: byte;
             VAR k21, k22: key2_type;
             VAR k3: key3_type;
             VAR sh1, sh2: pc1_type);
BEGIN
  IF n IN [1, 2, 9, 16, 17] THEN
    permk2(k21, k22, sh1)
  ELSE
    permk2(k21, k22, sh2);
  pickk3(k22, k3, pc2)
END; { ks }

PROCEDURE add_k3(VAR a, b: key3_type; VAR c: key3_type);
VAR
  i, j: byte;
BEGIN
  FOR i := 0 TO matrix_max DO
    FOR j := 0 TO m_max_m2 DO
      c[i, j] := chr((ord(a[i, j]) + ord(b[i, j])) MOD 2)
END; { add_k3 }

PROCEDURE select(VAR s1: side_type; VAR k3: key3_type; VAR ebit: ebit_type); EXTERN;
PROCEDURE selectp(VAR so: sout_type; VAR s1: side_type; VAR p: p_type); EXTERN;

PROCEDURE addm(a, b: side_type; VAR c: side_type);
VAR
  i, j: byte;
BEGIN
  FOR i := 0 TO matrix_max DO
    FOR j := 0 TO m_max_d2 DO
      c[i, j] := chr((ord(a[i, j]) + ord(b[i, j])) MOD 2)
END; { addm }

PROCEDURE disjoin(VAR m: m_type; VAR l, r: side_type);
VAR
  i, j: byte;
BEGIN
  FOR i := 0 TO matrix_max DO
    FOR j := 0 TO m_max_d2 DO
    BEGIN
      l[i, j] := m[i, j];
      r[i, j] := m[i, j + m_max_p1d2]
    END
END; { disjoin }

PROCEDURE join(VAR l, r: side_type; VAR m: m_type);
VAR
  i, j: byte;
BEGIN
  FOR i := 0 TO matrix_max DO
    FOR j := 0 TO m_max_d2 DO
    BEGIN
      m[i, j] := l[i, j];
      m[i, j + m_max_p1d2] := r[i, j]
    END
END; { join }

PROCEDURE unprepare(VAR m: m_type; VAR message: message_type);
VAR
  i, cur_row, cur_col, mult: byte;
BEGIN
  cur_row := 0;
  cur_col := 0;
  FOR i := 0 TO message_max DO
  BEGIN
    message[i] := 0;
    mult := 128;
    WHILE mult > 0 DO
    BEGIN
      IF m[cur_row, cur_col] = chr(1) THEN
        message[i] := message[i] + mult;
      mult := mult DIV 2;
      cur_col := cur_col + 1;
      IF cur_col > matrix_max THEN
      BEGIN
        cur_row := cur_row + 1;
        cur_col := 0
      END
    END
  END
END; { unprepare }
