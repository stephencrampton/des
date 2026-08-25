PROCEDURE pick(i: byte; VAR k3: key3_type;
               VAR so: sout_type; sb: sbox_type);
VAR
  j: integer;
BEGIN
  j := sb[ord(k3[i, 0]) * 2 + ord(k3[i, 5]),
          ord(k3[i, 1]) * 8 + ord(k3[i, 2]) * 4 +
          ord(k3[i, 3]) * 2 + ord(k3[i, 4])];
  so[(i * 4) + 1] := chr(j DIV 8);
  j := j MOD 8;
  so[(i * 4) + 2] := chr(j DIV 4);
  j := j MOD 4;
  so[(i * 4) + 3] := chr(j DIV 2);
  j := j MOD 2;
  so[(i * 4) + 4] := chr(j)
END; { pick }
