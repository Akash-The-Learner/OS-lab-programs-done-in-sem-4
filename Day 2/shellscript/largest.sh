#!/bin/bash
echo "Enter 1st number:"
read a
echo "Enter 2nd number:"
read b
if (( a>b ))
then
	echo "$a is larger than $b."
elif (( b>a ))
then
	echo "$b is larger than $a."
else
	echo "$a and $b are equal."
fi
