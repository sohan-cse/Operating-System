#!/bin/bash

while read un pass
do
echo "$un : $pass"
done < "userdata.txt"

read -p "UserName : " user
read -p "Password : " upass

while read un pass
do
if [ "$un" = "$user" ] && [ "$upass" = "$pass" ];then
echo "Welcome $user"
fi
done < "userdata.txt"

