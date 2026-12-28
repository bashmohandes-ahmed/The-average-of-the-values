#!/bin/sh
# Build with warnings as errors and check the documented example plus invalid input.
set -eu
cd "$(dirname "$0")/.."
cc -std=c11 -Wall -Wextra -Werror main.c -o average
trap 'rm -f average out.txt' EXIT
printf '3\n10\n20\n30\n' | ./average > out.txt
grep -q "The average of the values is: 20.00" out.txt
printf '2\n1.5\n2.5\n' | ./average > out.txt
grep -q "The average of the values is: 2.00" out.txt
if printf '0\n' | ./average > /dev/null 2>&1; then echo "zero count was accepted" >&2; exit 1; fi
if printf '2\n10\nxyz\n' | ./average > /dev/null 2>&1; then echo "non-numeric value was accepted" >&2; exit 1; fi
echo "All tests passed."
