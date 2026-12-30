#!/bin/bash
echo "Enter number:"
read n
flag=0
for((i=2;i<=n/2;i++))
do
	temp=$((n%i))
	if((temp==0))
	then
		flag=1
		break
	fi
done
if((flag==1))
then
	echo "$n is not a prime number."
else
	echo "$n is a prime number."
fi
