PROCEDURE pick(i: byte;
               VAR k3: key3_type;
               VAR so: sout_type;
               sb: sbox_type);
VAR
  j: byte;
BEGIN
  j := sb[ord(k3[i, 0]), ord(k3[i, 1])];
  so[(i * 2) + 1] := chr(j DIV 2);
  j := j MOD 2;
  so[(i * 2) + 2] := chr(j)
END; { pick }
