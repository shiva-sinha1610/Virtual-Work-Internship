#!/usr/bin/env bash
# Runs every tests/*.txt file through your program and saves what it printed in tests/out/.
# Usage, in this folder (Git Bash, macOS or Linux):  bash run_tests.sh ./tictactoe
# With an argument:                                   bash run_tests.sh ./guess 42
prog="$1"
if [ -z "$prog" ]; then echo "Usage: bash run_tests.sh ./your_program [arguments]"; exit 1; fi
shift
here="$(cd "$(dirname "$0")" && pwd)"
mkdir -p "$here/tests/out"
if command -v timeout >/dev/null 2>&1; then limit="timeout 5"; else limit=""; fi
for t in "$here"/tests/*.txt; do
  name="$(basename "$t")"
  $limit "$prog" "$@" < "$t" > "$here/tests/out/$name" 2>&1
  code=$?
  if [ "$code" = "124" ]; then echo "TIMEOUT  $name  (the program did not finish: check your input loop)"; else echo "done     $name"; fi
done
echo "Outputs are in tests/out. Compare them with tests/expected.md."
