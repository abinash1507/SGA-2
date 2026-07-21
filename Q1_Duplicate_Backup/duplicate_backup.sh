#!/bin/bash

SOURCE="submissions"
BACKUP="backup"
REPORT="report.txt"
ERRORLOG="errors.log"

processed=0
duplicates=0
backedup=0

> "$REPORT"
> "$ERRORLOG"

mkdir -p "$BACKUP"

declare -A hashes

for file in "$SOURCE"/*
do

if [ ! -f "$file" ]
then
    continue
fi

((processed++))

hash=$(md5sum "$file" 2>>"$ERRORLOG" | awk '{print $1}')

if [[ -n "${hashes[$hash]}" ]]
then

    echo "$(basename "$file") is Duplicate of ${hashes[$hash]}" >> "$REPORT"

    ((duplicates++))

else

    hashes[$hash]=$(basename "$file")

    cp "$file" "$BACKUP/" 2>>"$ERRORLOG"

    echo "$(basename "$file") backed up successfully" >> "$REPORT"

    ((backedup++))

fi

done

echo "" >> "$REPORT"

echo "Files Processed : $processed" >> "$REPORT"
echo "Duplicates      : $duplicates" >> "$REPORT"
echo "Backed Up       : $backedup" >> "$REPORT"