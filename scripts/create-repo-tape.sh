#!/bin/bash
set -euo pipefail

# Create a tar image of the repository suitable for using as a SIMH tape image.
# Usage: ./scripts/create-repo-tape.sh [output-file]

OUT=${1:-repo.tar}

echo "Creating tar archive of repository -> $OUT"

# Exclude heavy or generated files
tar --exclude="$OUT" --exclude="build_logs" -cf "$OUT" .

echo "Created $OUT"
