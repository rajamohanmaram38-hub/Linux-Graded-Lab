#!/bin/bash

mkdir -p backup

processed=0
duplicates=0
backedup=0

> report.txt
> error.log

declare -A seen

for file in submissions/*; do
    if [ -f "$file" ]; then
        processed=$((processed+1))

        checksum=$(md5sum "$file" | awk '{print $1}')

        if [[ -z "${seen[$checksum]}" ]]; then
            seen[$checksum]=1
            cp "$file" backup/ 2>>error.log
            backedup=$((backedup+1))
        else
            duplicates=$((duplicates+1))
        fi
    fi
done

echo "Files Processed : $processed" > report.txt
echo "Duplicate Files : $duplicates" >> report.txt
echo "Backed Up Files : $backedup" >> report.txt

echo "Completed."
