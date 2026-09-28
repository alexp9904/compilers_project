#!/bin/bash
PCL=../compiler/pcl
PROGS=~/ntua_compilers/pcl/programs-erroneous
[ -d "$PROGS" ] || { echo "no dir: $PROGS"; exit 1; }
[ -x "$PCL" ] || { echo "no pcl compiler in: $PCL"; exit 1; }

pass=0; fail=0

for f in "$PROGS"/*.pcl; do
    name=$(basename "$f" .pcl)

    if $PCL "$f" > /dev/null 2>/tmp/err; then
        echo "FAIL (accepted):  $name"; ((fail++))
    else
        echo "PASS (rejected):  $name  — $(head -1 /tmp/err)"; ((pass++))
    fi
done

echo "── $pass rejected, $fail wrongly accepted ──"
rm -f "$PROGS"/*.imm "$PROGS"/*.asm
