#! /bin/bash

echo 3.2+2.7 | bc
echo "3.5+2.2" | bc
echo 2.3+3.4+4.5+5.6+6.7+7.8|bc -l
result=$(echo 1.2+2.3+3.4+4.5+5.6 | bc -l)
echo "Result : $result"

echo 10.7-3.99|bc -l
echo 3.4*4.5|bc -l

a=2.5
b=3.5

result=$(echo $a+$b |bc -l)
echo "Sum : $result"

