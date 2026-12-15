#!/usr/bin/env bash
# Usage: ./run.sh <path-to-file.cpp> [input.txt]
set -e
src="$1"; in="$2"
g++ -std=c++17 -O2 -Wall -o /tmp/cses_sol "$src"
if [ -n "$in" ]; then /tmp/cses_sol < "$in"; else /tmp/cses_sol; fi
