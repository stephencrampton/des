#!/bin/bash
set -euo pipefail

# Usage:
# - bind-mount your OS/disk images and/or repository into /workdir in the container
# - optionally provide a SIMH command file at /workdir/simh-commands.txt

SIMH_CMDS_FILE=${SIMH_CMDS_FILE:-/workdir/simh-commands.txt}

if [ -f "$SIMH_CMDS_FILE" ]; then
  echo "Running vax780 with commands from $SIMH_CMDS_FILE"
  # feed commands into the simulator
  cat "$SIMH_CMDS_FILE" | vax780
else
  echo "Starting interactive vax780 (no command file found)."
  exec vax780
fi
