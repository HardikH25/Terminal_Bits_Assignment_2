#!/bin/bash

mkdir -p backup 2>> error.log
mkdir -p submissions 2>> error.log

processed=0
duplicates=0
backed_up=0

> seen_hashes.txt

for file in submissions/*; do
    if [ -f "$file" ]; then
        ((processed++))
        hash=$(md5sum "$file" | awk '{print $1}')
        
        if grep -q "$hash" seen_hashes.txt; then
            ((duplicates++))
        else
            echo "$hash" >> seen_hashes.txt
            cp "$file" backup/ 2>> error.log
            ((backed_up++))
        fi
    fi
done

rm seen_hashes.txt

echo "Report:"
echo "Files Processed: $processed"
echo "Duplicate Files: $duplicates"
echo "Files Backed Up: $backed_up"
