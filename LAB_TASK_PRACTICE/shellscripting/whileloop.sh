#!/bin/bash

#basic while loop

i=1

while [ $i -le 10  ]
do
echo $i
i=$((i+1))
done

filename="whileloop.sh"

IFS=
while read -r line
do
echo "Line : $line"
done < $filename

textfile="text.txt"

while read line
do
echo $line
done < $textfile
while read word
do
    echo "$word"
done < "$textfile"
