Appendix A

Data For The DES Programs

A.1 DESCNST .INC: Constants

DESCNST. INC

Constants, types, and arrays for both the Data Encryption
System and the Data Decryption System.

}
CONST
matrix max = 7; { for an 8 bit by 8 bit matrix }
m_max_ml = 6; { = matrix_max - 1 }
m_max m2 = 5; { = matrix_max - 2 }
m_max pl = 8; { = matrix_max + 1 }
m max pld2 = 4; { = (matrix_max + 1) DIV 2 }
mmax t2pl = 15; { = matrix_max * 2 + 1 }
m max d2 = 3; { = matrix_max DIV 2 }
7

{ = (matrix_max + 1) * 2 DIV 8 - 1

length of message to be encrypted = 8 }
32; { = (matrix_max + 1) * (matrix_max DIV 2 + 1)
for sout matrix } ~

message_max

se

side_length

- 35 -

A.2 DESCNST .INC; Data Types.

TYPE
byte = 0..255;
message type = ARRAY [0..message_| max] OF byte;
{ message to be encrypted kept here }

{ Types for encryption matrices }

key type = ARRAY [0..matrix_max, 0..matrix_max] OF char;
key2 type = ARRAY [0..matrix_max, 0..m_max_ml] OF char;
key3 type = ARRAY [0..matrix_max, 0..m_max_m2] OF char;
m_type = ARRAY [0..matrix_max, Q..matrix_max] OF char;
side type = ARRAY [0..matrix_max, 0..m_max_d2] OF char;
sout_type = ARRAY [1..side _length] OF char;
ebit_type = ARRAY [0..matrix_max, 0..m_max_m2] OF char;
sbox type = ARRAY [0..m_max_d2, 0..m max _t2pl] OF byte;
p_type = ARRAY [0..matrix max, O..m_max_d2] OF char;
pcl_ type = ARRAY [0..matrix_max, O0..m_max ml] OF char;
pe2_ type = ARRAY [0..matrix_max, 0..m_max “m2] (OF char;

= 46 =

A.3 DESCNST .INC: Permutation Matrices

VAR
ip: m_type :=
((chr (57) ,chr(49),chr(41),chr(33),chr(25),chr(17),chr( 9),chr( 1
(chr(59),chr(51),chr(43) ,chr(35),chr(27),chr(19),chr(11),chr( 3
(chr(61),chr(53),chr(45),chr(37),chr(29),chr(21),chr(13),chr( 5
(chr(63),chr(55),chr(47) ,chr(39),chr(31),chr(23),chr(15),chr( 7
(chr(56),chr(48),chr(40),chr(32),chr(24),chr(16),chr( 8),chr( 0
(chr(58),chr(50),chr(42),chr(34),chr(26),chr(18),chr(10),chr( 2
(chr(60),chr(52),chr(44),chr(36),chr(28),chr(20),chr(12),chr( 4
(chr(62),chr(54),chr(46),chr(38),chr(30),chr(22),chr(14),chr( 6
ipis m_type :=
((chr(39),chr( 7),chr(47),chr(15),chr(55),chr(23),chr(63),chr(31
0
9
8
7
6
5
4

al i |

(chr(38),chr( 6),chr(46),chr(14),chr(54),chr(22),chr(62),chr(3
(chr(37),chr( 5),chr(45),chr(13),chr(53),chr(21),chr(61),chr(2
(chr(36),chr( 4),chr(44),chr(12),chr(52),chr(20),chr(60),chr(2
(chr(35),chr( 3),chr(43),chr(11),chr(51),chr(19),chr(59),chr(2
(chr(34),chr( 2),chr(42),chr(10),chr(50),chr(18),chr(58),chr(2
(chr(33),chr( 1),chr(41),chr( 9),chr(49),chr(17),chr(57),chr(2
(chr(32),chr( 0),chr(40),chr( 8),chr(48),chr(16),chr(56),chr(2

@
e

ebit: ebit type :=
((chr(31),chr( 0),chr( 1),chr( 2),chr( 3),chr( 4)),
(chr( 3),chr( 4),chr( 5),chr( 6),chr( 7),chr( 8)),
(chr( 7),chr( 8),chr( 9),chr(10),chr(11),chr(12)),
(chr(11),chr(12),chr(13),chr(14),chr(15),chr(16)),
(chr(15),chr(16),chr(17),chr(18),chr(19),chr(20)),
(chr(19),chr(20),chr(21),chr(22),chr(23),chr(24)),
(chr(23),chr(24),chr(25),chr(26),chr(27),chr(28)),
(chr(27),chr(28),chr(29),chr(30),chr(31),chr( 0)));

a

- 37 -

pi: p_type :=
((chr(15),chr( 6),chr(19),chr(20)
(chr(28),chr(11),chr(27),chr(16)
(chr ( 0) chr(14),chr(22),chr(25)
(chr( 4),chr(17),chr(30),chr( 9)
(chr( 1),chr( 7),chr(23),chr(13)
(chr(31),chr(26),chr( 2),chr( 8)
(chr(18),chr(12),chr(29),chr( ts

)
)
)
)
)
(chr(21),chr(10),chr( 3),chr(24))

v
tf
v
tA
a
tA
,
ig

pel: pcl_type :=
((chr(56) ,chr(48),chr(40),chr(32),chr(24),chr(16),chr( 8)),
(chr( 0),chr(57),chr(49),chr(41),chr(33),chr(25),chr(17)),
(chr( 9),chr( 1),chr(58),chr(50),chr(42),chr(34),chr(26)),
(chr(18),chr(10),chr( 2),chr(59),chr(51),chr(43),chr(35)),
(chr(62),chr(54),chr(46),chr(38),chr(30),chr(22),chr(14)),
(chr( 6),chr(61),chr(53),chr(45),chr(37),chr(29),chr(21)),
(chr(13),chr( 5),chr(60),chr(52),chr(44),chr(36),chr(28)),
(chr(20),chr(12),chr( 4),chr(27),chr(19),chr(11),chr( 3)));

pc2: pe2_ type :=
((chr(13),chr(16),chr(10),chr(23),chr( 0),chr( 4)
(chr( 2),chr(27),chr(14),chr( 5),chr(20),chr( 9)
(chr(22),chr(18),chr(11),chr( 3),chr(25),chr( 7)
(chr(15),chr( 6),chr(26),chr(19),chr(12),chr( 1)
(chr(40),chr(51),chr(30),chr(36),chr(46),chr(54)
(chr(29),chr(39),chr(50),chr(44),chr(32),chr(47)
(chr(43),chr(48),chr(38),chr(55),chr(33),chr(52)
(chr(45),chr(41),chr(49),chr(35),chr(28),chr(31)));
shll: pcl_type :=
((chr( 1), chr ( 2),chr( 3),chr( 4),chr( 5),chr( 6),chr( 7
(chr( 8),chr( 9),chr(10),chr(11),chr(12),chr(13),chr(14
(chr(15),chr(16),chr(17),chr(18),chr(19),chr(20),chr(21
(chr(22),chr(23),chr(24),chr(25),chr(26),chr(27),chr( 0
(chr (29) ,chr(30),chr(31),chr(32),chr(33),chr(34),chr(35
(chr(36),chr(37),chr(38),chr(39),chr(40),chr(41),chr(42
(chr(43),chr(44),chr(45),chr(46),chr(47),chr(48),chr(49
(chr(50),chr(51),chr(52),chr(53),chr(54),chr(55),chr(28

shl2: pcl_type :=
((chr( 2),chr( 3),chr( 4),chr( 5),chr( 6),chr( 7),chr( 8))
(chr( 9),chr(10),chr(11),chr(12),chr(13),chr(14),chr(15))
(chr(16),chr(17),chr(18),chr(19),chr(20),chr(21),chr(22))
(chr(23),chr(24),chr(25),chr(26),chr(27),chr( 0),chr( 1))
(chr(30),chr(31),chr(32),chr(33),chr(34),chr(35),chr(36) )
(chr (37) ,chr(38),chr(39),chr(40),chr(41),chr(42),chr(43) )
(chr(44),chr(45),chr(46),chr(47),chr(48),chr(49),chr(50))
(chr(51),chr(52),chr(53),chr(54),chr(55),chr(28),chr(29))

;

- 38 -

