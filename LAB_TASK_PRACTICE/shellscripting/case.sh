#!/bin/bash

read -p "Enter number (1-3) : " num

case $num in
1) echo "You chose One";;
2) echo "You chose Two";;
3) echo "You chose Three";;
*) echo "Invalid choice";;
esac

read -p "Enter a letter : " letter

case $letter in
a|A) echo "You chose A";;
b|B) echo "You chose B";;
*) echo "Invalid choice";;
esac

file=$1
case $file in

*.txt) echo "Text File";;
*.jpg|*.png) echo "Image file";;
*.sh) echo "Shell script";;
*) echo "Unknown file type";;
esac
