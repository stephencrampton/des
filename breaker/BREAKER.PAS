PROGRAM DES_Code_Breaker(input, output);

CONST
  matrix_max = 3;
  message_max = 1;

TYPE
  byte = 0..255;
  message_type = ARRAY [0..message_max] OF byte;
  str_type = VARYING [2] OF char;

%INCLUDE 'D16CNST.INC'

VAR
  plain, cipher: message_type;
  key_str: str_type;
  key: key_type;
  no_keys, i, j: integer;

PROCEDURE Read_Message(VAR plain, cipher: message_type);
CONST
  message_max_p1 = 2;
VAR
  temp: VARYING [message_max_p1] OF char;
  i, a: byte;
BEGIN
  writeln('DATA ENCRYPTION STANDARD CODE BREAKER');
  writeln;
  write('Enter Plaintext(', message_max + 1:0, ' characters): ');
  readln(temp);
  FOR i := 0 TO length(temp) - 1 DO
    plain[i] := ord(temp[i + 1]);
  FOR i := length(temp) TO message_max DO
    plain[i] := 0;
  writeln('Enter Corresponding Ciphertext(', message_max + 1:0, ' bytes):');
  FOR i := 0 TO message_max DO
  BEGIN
    write('Byte #', i + 1:1, ': ');
    a := 0;
    readln(a);
    cipher[i] := a MOD 256
  END
END; { Read_Message }

%INCLUDE 'D16SBOX.INC'
%INCLUDE 'D16PICK.INC'
%INCLUDE 'DESEXT.INC'
%INCLUDE 'DESBREAK.INC'

PROCEDURE Convert(VAR key_str: str_type; VAR key: key_type);
VAR
  ch_index, i, j: byte;
  ascii, dividend, ones: byte;
BEGIN
  ch_index := 1;
  ascii := ord(key_str[ch_index]);
  dividend := 64;
  ones := 0;
  FOR i := 0 TO matrix_max DO
    FOR j := 0 TO matrix_max DO
      IF dividend > 0 THEN
      BEGIN
        key[i, j] := chr(ascii DIV dividend);
        ones := ones + ord(key[i, j]);
        ascii := ascii MOD dividend;
        dividend := dividend DIV 2
      END
      ELSE
      BEGIN
        IF ones MOD 2 = 0 THEN
          key[i, j] := chr(0)
        ELSE
          key[i, j] := chr(1);
        ones := 0;
        IF ch_index < message_max + 1 THEN
        BEGIN
          ch_index := ch_index + 1;
          ascii := ord(key_str[ch_index])
        END;
        dividend := 64
      END
END; { Convert }

FUNCTION Attempt(plain, cipher: message_type; VAR key_str: str_type): boolean;
VAR
  test_plain: message_type;
  key: key_type;
  key2: key2_type;
  i: byte;
BEGIN
  test_plain := plain;
  Convert(key_str, key);
  permkey(key, key2, pc1);
  DES_BREAK(test_plain, key2);
  i := 0;
  WHILE (i < message_max) AND (test_plain[i] = cipher[i]) DO
    i := i + 1;
  Attempt := test_plain[i] = cipher[i]
END; { Attempt }

BEGIN { MAIN }
  Read_Message(plain, cipher);
  key_str := '  ';
  no_keys := 0;
  WHILE key_str[1] <= '~' DO
  BEGIN
    IF Attempt(plain, cipher, key_str) THEN
    BEGIN
      no_keys := no_keys + 1;
      writeln('KEY #', no_keys:1, ' = ', key_str);
      Convert(key_str, key);
      FOR i := 0 TO matrix_max DO
      BEGIN
        FOR j := 0 TO matrix_max DO
          write(ord(key[i, j]):4);
        writeln
      END
    END;
    IF key_str[2] < '~' THEN
      key_str[2] := chr(ord(key_str[2]) + 1)
    ELSE
    BEGIN
      key_str[1] := chr(ord(key_str[1]) + 1);
      key_str[2] := ' '
    END
  END;
  writeln('A total of ', no_keys:1, ' keys were found.')
END.
