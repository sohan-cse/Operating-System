#!/bin/bash

#using echo and capturing the output

add()
{
local sum=$(($1+$2))
echo $sum
}

result=$(add 2 3)
echo "Sum : $result"

