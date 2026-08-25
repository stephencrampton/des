#!/bin/bash
set -euo pipefail

# Attempt to compile all Pascal source files in the repository using Free Pascal
# Outputs logs to /workdir/build_logs

WORKDIR=${WORKDIR:-/workdir}
LOGDIR="$WORKDIR/build_logs"
mkdir -p "$LOGDIR"

echo "Searching for .PAS files..."
find . -type f -iname '*.pas' > "$LOGDIR/pas_files.list"

echo "Will attempt to compile each .PAS file with fpc. Logs -> $LOGDIR"
while read -r pasfile; do
  base=$(basename "$pasfile" .pas)
  logfile="$LOGDIR/${base}.log"
  echo "Compiling $pasfile -> log $logfile"
  if fpc "$pasfile" > "$logfile" 2>&1; then
    echo "OK: $pasfile" >> "$LOGDIR/summary.txt"
  else
    echo "FAIL: $pasfile" >> "$LOGDIR/summary.txt"
  fi
done < "$LOGDIR/pas_files.list"

echo "Done. Summary:" 
cat "$LOGDIR/summary.txt" || true
echo "Inspect individual logs in $LOGDIR for details."
