#!/usr/bin/env bash
# Usage: ./new.sh <section-number> <problem-name> [cpp|java]
# Example: ./new.sh 01 weird-algorithm
set -e
sec="$1"; name="$2"; lang="${3:-cpp}"
if [ -z "$sec" ] || [ -z "$name" ]; then
  echo "Usage: ./new.sh <section-number> <problem-name> [cpp|java]"; exit 1
fi
dir=$(ls -d "${sec}"-*/ 2>/dev/null | head -n1)
if [ -z "$dir" ]; then echo "No folder starts with ${sec}-"; exit 1; fi
if [ "$lang" = "java" ]; then
  mkdir -p "${dir}${name}"
  file="${dir}${name}/Main.java"
  cp templates/Template.java "$file"
else
  file="${dir}${name}.cpp"
  cp templates/template.cpp "$file"
fi
sed -i.bak "s/<name>/${name}/" "$file" && rm -f "$file.bak"
echo "| $(date +%Y-%m-%d) | ${dir%/} | ${name} | [code](${file}) |" >> LOG.md
echo "Created $file and added it to LOG.md"
