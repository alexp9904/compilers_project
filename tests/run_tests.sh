#!/bin/bash
PCL=../compiler/pcl
PROGS=~/ntua_compilers/pcl/programs
[ -d "$PROGS" ] || { echo "no dir: $PROGS"; exit 1; }
[ -x "$PCL" ] || { echo "no pcl compiler in: $PCL"; exit 1; }

pass=0; fail=0

OPT="$1"

for f in "$PROGS"/*.pcl; do
    name=$(basename "$f" .pcl)
    inp="${f%.pcl}.input"
    exp="${f%.pcl}.result"

    $PCL $OPT "$f" 2>/dev/null || { echo "COMPILE FAIL: $name"; ((fail++)); continue; }

    if [ -r "$inp" ]; then ./a.out < "$inp" > /tmp/out 2>&1
    else                   ./a.out < /dev/null > /tmp/out 2>&1
    fi

    if [ ! -r "$exp" ]; then
        echo "NO RESULT:   $name"
    elif diff -q <(sed 's/[[:space:]]*$//' /tmp/out   | tr -d '\r') \
                 <(sed 's/[[:space:]]*$//' "$exp"     | tr -d '\r') > /dev/null; then
        echo "PASS:        $name"; ((pass++))
    else
        echo "FAIL:        $name"; ((fail++))
    fi
done

echo "── $pass passed, $fail failed ──"
rm -f "$PROGS"/*.imm "$PROGS"/*.asm
