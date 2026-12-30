#!/bin/bash
echo "Enter number:"
read n
sum=1
for((i=1;i<=n;i++))
do
	sum=$((sum*i))
done
echo "Factorial of $n is $sum."
