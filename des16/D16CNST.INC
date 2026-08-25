CONST
  { matrix_max = 3 }
  index_max = 16;
  m_max_d2 = 1;
  m_max_m1 = 2;
  m_max_m2 = 1;
  m_max_p1 = 4;
  m_max_p1d2 = 2;
  side_length = 8;

TYPE
  key_type = ARRAY [0..matrix_max, 0..matrix_max] OF char;
  key2_type = ARRAY [0..matrix_max, 0..m_max_m1] OF char;
  key3_type = ARRAY [0..matrix_max, 0..m_max_m2] OF char;
  m_type = ARRAY [0..matrix_max, 0..matrix_max] OF char;
  side_type = ARRAY [0..matrix_max, 0..m_max_d2] OF char;
  sout_type = ARRAY [1..side_length] OF char;
  ebit_type = ARRAY [0..matrix_max, 0..m_max_m2] OF char;
  sbox_type = ARRAY [0..m_max_d2, 0..m_max_d2] OF byte;
  p_type = ARRAY [0..matrix_max, 0..m_max_d2] OF char;
  pc1_type = ARRAY [0..matrix_max, 0..m_max_m1] OF char;
  pc2_type = ARRAY [0..matrix_max, 0..m_max_m2] OF char;

VAR
  ip: m_type :=
    ((chr(13), chr(9), chr(5), chr(1)),
     (chr(15), chr(11), chr(7), chr(3)),
     (chr(12), chr(8), chr(4), chr(0)),
     (chr(14), chr(10), chr(6), chr(2)));
  ipi: m_type :=
    ((chr(11), chr(3), chr(15), chr(7)),
     (chr(10), chr(2), chr(14), chr(6)),
     (chr(9), chr(1), chr(13), chr(5)),
     (chr(8), chr(0), chr(12), chr(4)));
  ebit: ebit_type :=
    ((chr(3), chr(0)),
     (chr(0), chr(1)),
     (chr(1), chr(2)),
     (chr(2), chr(3)));
  p: p_type :=
    ((chr(0), chr(7)),
     (chr(4), chr(2)),
     (chr(1), chr(3)),
     (chr(6), chr(5)));
  pc1: pc1_type :=
    ((chr(13), chr(9), chr(6)),
     (chr(0), chr(12), chr(10)),
     (chr(5), chr(1), chr(14)),
     (chr(8), chr(4), chr(2)));
  pc2: pc2_type :=
    ((chr(0), chr(4)),
     (chr(2), chr(5)),
     (chr(3), chr(7)),
     (chr(6), chr(1)));
  shl1: pc1_type :=
    ((chr(1), chr(2), chr(3)),
     (chr(4), chr(5), chr(0)),
     (chr(7), chr(8), chr(9)),
     (chr(10), chr(11), chr(6)));
  shl2: pc1_type :=
    ((chr(2), chr(3), chr(4)),
     (chr(5), chr(0), chr(1)),
     (chr(8), chr(9), chr(10)),
     (chr(11), chr(6), chr(7)));
