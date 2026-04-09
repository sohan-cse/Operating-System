#!/bin/bash
file="todoTask.txt"

if [ "$1" = "search" ];then
grep -i "$2" "$file"
fi
