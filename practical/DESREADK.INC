PROCEDURE Read_Key(VAR keys: keys_array);
VAR
  key_data: FILE OF key_type;
  key: key_type;
  key21, key22: key2_type;
  n: byte;
BEGIN
  open(key_data, key_file, OLD); reset(key_data);
  read(key_data, key); close(key_data);
  permkey(key, key21, pc1);
  FOR n := 1 TO 16 DO
    IF odd(n) THEN ks(n, key21, key22, keys[n], shl1, shl2)
              ELSE ks(n, key22, key21, keys[n], shl1, shl2)
END;
