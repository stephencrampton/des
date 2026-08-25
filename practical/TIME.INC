{ VAX/VMS timing helper retained for reference. }
PROCEDURE Write_CPU_Time(start_cpu_time, end_cpu_time, total_chars: real;
                         process_name: VARYING [32] OF char);
VAR cpu_time, cps: real;
BEGIN
  cpu_time := abs(end_cpu_time - start_cpu_time) / 1000.0;
  IF cpu_time > 0 THEN cps := total_chars / cpu_time ELSE cps := 0;
  writeln('CPU time for ', process_name, ': ', cpu_time:0:3, ' seconds');
  writeln(cps:0:2, ' characters/second')
END;
