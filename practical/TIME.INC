Appendix M

A Practical DES Program With Timing Routines

M.1 TIME -INC: Calculate And Print Timing Results

PROCEDURE write_cpu_time(start_cpu_time, end_cpu_time, totch: real;
process: time_type);

VAR
cpu_ time, cps: real;
hours, mins, secs, thos: integer;

BEGIN
cpu_time := abs(end _cpu_ time - start_cpu_time) / 1000;
cps := totch / cpu_time;
hours := trunc(cpu_time / 3600);
cpu_time := cpu_time - (hours * 3600):
mins := trunc(cpu_ time / 60);
cpu_time := cpu_time - (mins * 60);
secs := trunc(cpu_time);
thos := trunc(1000 * (cpu_ time - secs));
write(chr(27), '(8:1H', 'Total CPU time for' , process, ' was ',
hours: 2, ts");
IF (mins < 10) THEN
write('0');
write(minss: 1, ':');
IF (secs < 10) THEN
write('0');
write(secs: 1, '.');
IF (thos < 100) THEN
write('0');
IF (thos < 10) THEN
write('0');
writeln(thos: 1, '.');
writeln('That is ', cps: 0; 2, ' characters/second.');

- 134 -

writeln
END; { write _cpu_time }

PROCEDURE write _time(start_time, end_time: time type;
totch: real;
process: time type);

VAR
cps: real;
hours, mins, secs, huns: integer;

BEGIN

hours := abs(10 * (ord(end_time[1]) - ord('0')) +
(ord(end_time[2]) - ord('0')) -
10 * (ord(start_time[1]) - ord('0')) -
(ord(start_time[2]) - ord('0')));

mins := abs(10 * (ord(end_time[4]) - ord('0')) +
(ord(end_time[5]) - ord('0')) -
10 * (ord(start_time[4]) - ord('0')) -
(ord(start_time[5]) - ord('0')));

secs := abs(10 * (ord(end_time[7]) - ord('0')) +
(ord(end_time[8]) - ord('0')) -
10 * (ord(start_time[7]) - ord('0')) -
(ord(start_timeT8]) - ord('0')));

huns := abs(10 * (ord(end_ time[10]) - ord('0')) +
(ord(end_time[11]) - ord('0')) -
10 * (ord(start_time[10]) - ord('0')) -
(ord(start_time[11]) - ord('0')));

cps := totch / (hours * 3600 + mins * 60 + secs + huns / 100)

write('Total real time for', process, ' was ', hours:
IF (mins < 10) THEN
write('0');
write(mins: 1, ':')3
IF (secs < 10) THEN
write('0');
write(secs: 1, '.');
IF (huns < 10) THEN
write('0');
writeln(huns: 1, '.');
writeln('That is ', cps: 0: 2, ' characters/second.');
writeln:
writeln
END; { write_time }

- i356 =

2,

‘e!t)

~Oo SO

