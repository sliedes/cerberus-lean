#!/bin/bash
# Round trip of the Core pretty-printer and the Core parser: for each CI test
# that the elaboration accepts, the Core printed by --pp=core must be read back
# and typecheck (--typecheck-core). Executing the printed Core is not checked.
#
# Usage: run-core.sh [<test file name>]

TESTSDIR=$( cd -- "$( dirname -- "${BASH_SOURCE[0]}" )" &> /dev/null && pwd )
cd ${TESTSDIR}

# This initialises citests and skip
source ./tests.sh

# Load function for setting up CERB and CERB_INSTALL_PREFIX
. ./common.sh

mkdir -p tmp

# The cerberus flags given to a test by test_flags (tests.sh), or nothing
function flagsOf {
  for entry in "${test_flags[@]}"; do
    if [[ ${entry%%:*} == $1 ]]; then
      echo "${entry#*:}"
      return
    fi
  done
}

if [[ $# == 1 ]]; then
  citests=("$(basename "$1")")
fi

# Setup CERB and CERB_INSTALL_PREFIX (see common.sh)
set_cerberus_exec "cerberus"

pass=0
fail=0
for file in "${citests[@]}"
do
  # skip the tests that the elaboration rejects or does not support
  if [[ $file == *.error.c || $file == *.syntax-only.c || $file == *.unsup.c ]]; then
    continue
  fi
  name=${file%.c}
  if ! $CERB --nolibc --pp=core $(flagsOf $file) ci/$file > tmp/$name.core 2> tmp/stderr; then
    # not elaborated (e.g. a known failure listed in skip)
    continue
  fi
  if $CERB --nolibc --typecheck-core $(flagsOf $file) tmp/$name.core > tmp/result 2> tmp/stderr; then
    echo -e "Test $file: \033[1m\033[32mPASSED!\033[0m"
    pass=$((pass+1))
  else
    echo -e "Test $file: \033[1m\033[31mFAILED!\033[0m"
    head -5 tmp/stderr
    fail=$((fail+1))
  fi
done

echo "CORE ROUND TRIP PASSED: $pass"
echo "CORE ROUND TRIP FAILED: $fail"
[[ $fail -eq 0 ]]
