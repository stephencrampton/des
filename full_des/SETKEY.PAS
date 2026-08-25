PROGRAM Set_Key(input, output);
CONST
  matrix_max = 7;
  message_max = 7;
  message_max_p1 = 8;
  key_file = 'KEY.FIL';
TYPE
  byte = 0..255;
  message_type = PACKED ARRAY [0..message_max] OF byte;
  key_type = ARRAY [0..matrix_max, 0..matrix_max] OF char;
VAR
  message: message_type;
  key: key_type;
  i, j: byte;

PROCEDURE Read_Key(VAR message: message_type);
VAR
  s: VARYING [message_max_p1] OF char;
  i: byte;
BEGIN
  write('Enter Key(', message_max + 1:1, ' characters): ');
  readln(s);
  FOR i := 0 TO length(s) - 1 DO message[i] := ord(s[i + 1]);
  FOR i := length(s) TO message_max DO message[i] := 0
END;

PROCEDURE Convert(message: message_type; VAR key: key_type);
VAR
  ch_index, i, j, ascii, dividend, ones: byte;
BEGIN
  ch_index := 0; ascii := message[0]; dividend := 64; ones := 0;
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
        IF ones MOD 2 = 0 THEN key[i, j] := chr(0)
        ELSE key[i, j] := chr(1);
        ones := 0;
        IF ch_index < message_max THEN
        BEGIN ch_index := ch_index + 1; ascii := message[ch_index] END;
        dividend := 64
      END
END;

PROCEDURE Write_Key(VAR key: key_type);
VAR f: FILE OF key_type;
BEGIN
  open(f, key_file, NEW); rewrite(f); write(f, key); close(f)
END;

BEGIN
  Read_Key(message); Convert(message, key);
  FOR i := 0 TO matrix_max DO
  BEGIN
    FOR j := 0 TO matrix_max DO write(ord(key[i, j]):4);
    writeln
  END;
  Write_Key(key)
END.
