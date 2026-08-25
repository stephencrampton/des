PROCEDURE pick_demo(i: byte; VAR sinput: key3_type;
                    VAR soutput: sout_type; sb: sbox_type);
VAR
  j: integer;
  t1, t2: byte;
BEGIN
  t1 := ord(sinput[i, 0]) * 2 + ord(sinput[i, 5]);
  t2 := ord(sinput[i, 1]) * 8 + ord(sinput[i, 2]) * 4 +
        ord(sinput[i, 3]) * 2 + ord(sinput[i, 4]);
  j := sb[t1, t2];
  write('S#', i + 1:1, '[', t1:1, ',', t2:2, '] = ');
  soutput[(i * 4) + 1] := chr(j DIV 8);
  j := j MOD 8;
  soutput[(i * 4) + 2] := chr(j DIV 4);
  j := j MOD 4;
  soutput[(i * 4) + 3] := chr(j DIV 2);
  j := j MOD 2;
  soutput[(i * 4) + 4] := chr(j);
  FOR j := 1 TO 4 DO write(ord(soutput[(i * 4) + j]):2);
  writeln
END; { pick_demo }
