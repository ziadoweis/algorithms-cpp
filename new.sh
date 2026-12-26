#!/usr/bin/env bash
# Make a new problem folder from the template.
# Usage: ./new.sh 242 valid-anagram "Valid Anagram"
set -euo pipefail
if [ $# -ne 3 ]; then echo 'Usage: ./new.sh <number> <leetcode-slug> "<Title>"'; exit 1; fi
num=$(printf "%04d" "$((10#$1))")
slug="$2"; title="$3"
dir="problems/${num}-${slug}"
if [ -e "$dir" ]; then echo "$dir already exists"; exit 1; fi
cp -r problems/_template "$dir"
sed -i "1s|.*|# ${num}. ${title}|; 2s|.*|https://leetcode.com/problems/${slug}/|" "$dir/NOTES.md"
echo "Created $dir"
