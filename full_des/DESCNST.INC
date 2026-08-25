CONST
  matrix_max = 7;
  m_max_m1 = 6;
  m_max_m2 = 5;
  m_max_p1 = 8;
  m_max_p1d2 = 4;
  m_max_t2p1 = 15;
  m_max_d2 = 3;
  message_max = 7;
  side_length = 32;

TYPE
  byte = 0..255;
  message_type = ARRAY [0..message_max] OF byte;
  key_type = ARRAY [0..matrix_max, 0..matrix_max] OF char;
  key2_type = ARRAY [0..matrix_max, 0..m_max_m1] OF char;
  key3_type = ARRAY [0..matrix_max, 0..m_max_m2] OF char;
  m_type = ARRAY [0..matrix_max, 0..matrix_max] OF char;
  side_type = ARRAY [0..matrix_max, 0..m_max_d2] OF char;
  sout_type = ARRAY [1..side_length] OF char;
  ebit_type = ARRAY [0..matrix_max, 0..m_max_m2] OF char;
  sbox_type = ARRAY [0..m_max_d2, 0..m_max_t2p1] OF byte;
  p_type = ARRAY [0..matrix_max, 0..m_max_d2] OF char;
  pc1_type = ARRAY [0..matrix_max, 0..m_max_m1] OF char;
  pc2_type = ARRAY [0..matrix_max, 0..m_max_m2] OF char;

VAR
  ip: m_type :=
    ((chr(57), chr(49), chr(41), chr(33), chr(25), chr(17), chr(9), chr(1)),
     (chr(59), chr(51), chr(43), chr(35), chr(27), chr(19), chr(11), chr(3)),
     (chr(61), chr(53), chr(45), chr(37), chr(29), chr(21), chr(13), chr(5)),
     (chr(63), chr(55), chr(47), chr(39), chr(31), chr(23), chr(15), chr(7)),
     (chr(56), chr(48), chr(40), chr(32), chr(24), chr(16), chr(8), chr(0)),
     (chr(58), chr(50), chr(42), chr(34), chr(26), chr(18), chr(10), chr(2)),
     (chr(60), chr(52), chr(44), chr(36), chr(28), chr(20), chr(12), chr(4)),
     (chr(62), chr(54), chr(46), chr(38), chr(30), chr(22), chr(14), chr(6)));

  ipi: m_type :=
    ((chr(39), chr(7), chr(47), chr(15), chr(55), chr(23), chr(63), chr(31)),
     (chr(38), chr(6), chr(46), chr(14), chr(54), chr(22), chr(62), chr(30)),
     (chr(37), chr(5), chr(45), chr(13), chr(53), chr(21), chr(61), chr(29)),
     (chr(36), chr(4), chr(44), chr(12), chr(52), chr(20), chr(60), chr(28)),
     (chr(35), chr(3), chr(43), chr(11), chr(51), chr(19), chr(59), chr(27)),
     (chr(34), chr(2), chr(42), chr(10), chr(50), chr(18), chr(58), chr(26)),
     (chr(33), chr(1), chr(41), chr(9), chr(49), chr(17), chr(57), chr(25)),
     (chr(32), chr(0), chr(40), chr(8), chr(48), chr(16), chr(56), chr(24)));

  ebit: ebit_type :=
    ((chr(31), chr(0), chr(1), chr(2), chr(3), chr(4)),
     (chr(3), chr(4), chr(5), chr(6), chr(7), chr(8)),
     (chr(7), chr(8), chr(9), chr(10), chr(11), chr(12)),
     (chr(11), chr(12), chr(13), chr(14), chr(15), chr(16)),
     (chr(15), chr(16), chr(17), chr(18), chr(19), chr(20)),
     (chr(19), chr(20), chr(21), chr(22), chr(23), chr(24)),
     (chr(23), chr(24), chr(25), chr(26), chr(27), chr(28)),
     (chr(27), chr(28), chr(29), chr(30), chr(31), chr(0)));

  p: p_type :=
    ((chr(15), chr(6), chr(19), chr(20)),
     (chr(28), chr(11), chr(27), chr(16)),
     (chr(0), chr(14), chr(22), chr(25)),
     (chr(4), chr(17), chr(30), chr(9)),
     (chr(1), chr(7), chr(23), chr(13)),
     (chr(31), chr(26), chr(2), chr(8)),
     (chr(18), chr(12), chr(29), chr(5)),
     (chr(21), chr(10), chr(3), chr(24)));

  pc1: pc1_type :=
    ((chr(56), chr(48), chr(40), chr(32), chr(24), chr(16), chr(8)),
     (chr(0), chr(57), chr(49), chr(41), chr(33), chr(25), chr(17)),
     (chr(9), chr(1), chr(58), chr(50), chr(42), chr(34), chr(26)),
     (chr(18), chr(10), chr(2), chr(59), chr(51), chr(43), chr(35)),
     (chr(62), chr(54), chr(46), chr(38), chr(30), chr(22), chr(14)),
     (chr(6), chr(61), chr(53), chr(45), chr(37), chr(29), chr(21)),
     (chr(13), chr(5), chr(60), chr(52), chr(44), chr(36), chr(28)),
     (chr(20), chr(12), chr(4), chr(27), chr(19), chr(11), chr(3)));

  pc2: pc2_type :=
    ((chr(13), chr(16), chr(10), chr(23), chr(0), chr(4)),
     (chr(2), chr(27), chr(14), chr(5), chr(20), chr(9)),
     (chr(22), chr(18), chr(11), chr(3), chr(25), chr(7)),
     (chr(15), chr(6), chr(26), chr(19), chr(12), chr(1)),
     (chr(40), chr(51), chr(30), chr(36), chr(46), chr(54)),
     (chr(29), chr(39), chr(50), chr(44), chr(32), chr(47)),
     (chr(43), chr(48), chr(38), chr(55), chr(33), chr(52)),
     (chr(45), chr(41), chr(49), chr(35), chr(28), chr(31)));

  shl1: pc1_type :=
    ((chr(1), chr(2), chr(3), chr(4), chr(5), chr(6), chr(7)),
     (chr(8), chr(9), chr(10), chr(11), chr(12), chr(13), chr(14)),
     (chr(15), chr(16), chr(17), chr(18), chr(19), chr(20), chr(21)),
     (chr(22), chr(23), chr(24), chr(25), chr(26), chr(27), chr(0)),
     (chr(29), chr(30), chr(31), chr(32), chr(33), chr(34), chr(35)),
     (chr(36), chr(37), chr(38), chr(39), chr(40), chr(41), chr(42)),
     (chr(43), chr(44), chr(45), chr(46), chr(47), chr(48), chr(49)),
     (chr(50), chr(51), chr(52), chr(53), chr(54), chr(55), chr(28)));

  shl2: pc1_type :=
    ((chr(2), chr(3), chr(4), chr(5), chr(6), chr(7), chr(8)),
     (chr(9), chr(10), chr(11), chr(12), chr(13), chr(14), chr(15)),
     (chr(16), chr(17), chr(18), chr(19), chr(20), chr(21), chr(22)),
     (chr(23), chr(24), chr(25), chr(26), chr(27), chr(0), chr(1)),
     (chr(30), chr(31), chr(32), chr(33), chr(34), chr(35), chr(36)),
     (chr(37), chr(38), chr(39), chr(40), chr(41), chr(42), chr(43)),
     (chr(44), chr(45), chr(46), chr(47), chr(48), chr(49), chr(50)),
     (chr(51), chr(52), chr(53), chr(54), chr(55), chr(28), chr(29)));
