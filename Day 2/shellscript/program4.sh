#!/bin/bash
echo "Enter number:"
read n
num=$((n))
arm=0
while((n!=0))
do
	temp=$((n%10))
	arm=$((arm+(temp**3)))
	n=$((n/10))
done
if ((arm==num))
then
	echo "$num is an armstrong number."
else
	echo "$num is not an armstrong number."
fi
