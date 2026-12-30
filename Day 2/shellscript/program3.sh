#!/bin/bash
echo "Enter number:"
read n
num=$((n))
rev=0
while((n!=0))
do
	temp=$((n%10))
	rev=$((rev*10+temp))
	n=$((n/10))
done
echo "Reverse of $num is $rev."
