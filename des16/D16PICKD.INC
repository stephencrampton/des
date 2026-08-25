PROCEDURE pick_demo(i: byte;
                    VAR k3: key3_type;
                    VAR so: sout_type;
                    sb: sbox_type);
VAR
  j: integer;
  t1, t2: byte;
BEGIN
  t1 := ord(k3[i, 0]);
  t2 := ord(k3[i, 1]);
  j := sb[t1, t2];
  write('S#', i + 1:2, '[', t1:1, ',', t2:1, '] = ');
  so[(i * 2) + 1] := chr(j DIV 2);
  j := j MOD 2;
  so[(i * 2) + 2] := chr(j);
  FOR j := 1 TO 2 DO
    write(ord(so[(i * 2) + j]):2);
  writeln
END; { pick_demo }
