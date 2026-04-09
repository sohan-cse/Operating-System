#!/bin/bash

if [ $1 -gt 10 ];then
echo "Greater than 10"
elif [ $1 -eq 10 ]; then
echo "Equal to 10"
elif [ $1 -gt 5 ]; then
echo "greater than 5"
else
echo "less than 5"
fi
