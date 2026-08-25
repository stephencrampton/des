Appendix G

Data For The 16 Bit DES Programs

G.1 DI16CNST .INC: Constants

D16CNST. INC

Constants, types, and arrays for the 16 bit Data Encryption
System and the 16 bit Data Decryption System.

CONST
{ matrix_max =
index max = 16

WwW
ww

= (chr(matrix_max + 1) * 2 }

m_max_ d2 = 1; matrix _max DIV 2 }
m max ml = 2; matrix max - 1 }
m max m2 = matrix max - 2 }

matrix max + 1 }
= m max pl DIV 2 }
{ = (chr(matrix_max + 1) * (chr(matrix_max DIV 2 + 1

eal Wo was

=e

G.2 DI6CNST .INC: Data Types

TYPE
key type = ARRAY [0..matrix_max, 0..matrix_max] OF char;

- 92 -

key2_ type = ARRAY.[0..matrix_max, 0..m_max_ml] OF char;
key3 type = ARRAY [0..matrix_max, 0..m_max m2] OF char;
m_type = ARRAY (O..matrix max, 0. smatrix max] OF char;
side type = ARRAY [0..matrix_max, O..m max d2] OF char;
sout_type = ARRAY [1..side _léngth] OF char;
ebit type = ARRAY [0..matrix_max, 0..m_max_m2] OF char;
sbox type = ARRAY [0..m_max_d2, O..m_max d2] OF byte;
p_type = ARRAY [O0..matrix max, O..m_max_d2] OF char;
pcl_type = ARRAY [0..matrix_max, 0..m max ml] OF char;
pce2 type = ARRAY [0..matrix_max, 0..m_max_m2] OF char;

G.3 DI6CNST .INC: Permutation Matrices

VAR
ip: m_type :=
T(chr(13), chr( 9), chr( 5), chr( 1)),
(chr(15), chr(11), chr( 7), chr( 3)),
(chr(12), chr( 8), chr( 4), chr( 0)),
(chr(14), chr(10), chr( 6), chr( 2)));
ipis m_type :=
((chr(11), chr( 3), chr(15), chr( 7)),
(chr(10), chr( 2), chr(14), chr( 6)),
(chr( 9), chr( 1), chr(13), chr( 5)),
(chr( 8), chr( 0), chr(12), chr( 4)));

ebit: ebit type :=
((chr( 3), chr (
(chr( 0), chr(
(chr( 1), chr(
(chr( 2), chr(

WNHhH ©
ee ee ee ee
ws SOS
=e

ee ee ee

p: p_type :=
((chr ( 0), chr(
(chr( 4), chr(
(chr( 1), chr(
(chr( 6), chr(

eee? eee See eee
Net Nee See See”
~—ws ST
~e

O1wW ND ~~)

pel: pcl_type :=
((chr(i3), chr( 9), chr( 6))
(chr( 0), chr(12), chr(10))
(chr( 5), chr( 1), chr(14))
(chr( 8), chr( 4), chr( 2))

pc2: pc2_ type :=
((chr ( 0), chr( 4)),
(chr( 2), chr( 5)),
(chr( 3), chr( 7)),

- 93 -

(chr( 6), chr( 1)));3

shlls pcl type :=
((chr( 1), chr( 2), chr( 3
(chr( 4), chr( 5), chr( 0
(chr( 7), chr( 8), chr( 9
(chr(10), chr(11), chr( 6

shl2: pcl type :=

((chr( 2), chr( 3), chr( 4)),
(chr( 5), chr( 0), chr( 1)),
(chr( 8), chr( 9), chr(10)),
(chr(11), chr( 6), chr( 7)))3

G.4 DI6DDSC .INC: Additional Permutation Matrices

D16DDSC. INC

Additional arrays for the 16 bit Data Decryption System.

VAR .
shrls: pcl type :=

((chr( 5), chr( 0), chr( 1)),
(chr( 2), chr( 3), chr( 4)),
(chr(11), chr( 6), chr( 7)),
(chr( 8), chr( 9), chr(10)));

shr2: pcl_type :=
((chr( 4), chr( 5), chr( 0)
(chr( 1), chr( 2), chr( 3)
(chr(10), chr(11), chr( 6)
(chr( 7), chr( 8), chr( 9)

- 94 -

