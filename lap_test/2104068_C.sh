#!/bin/bash
read n1
read n2
if [ "$n2" -gt "$n1" ]; then
    sum=0
    current=$n1

    while [ "$current" -le "$n2" ]
    do
        sum=$((sum + current))
        current=$((current + 1))
    done

    echo "The sum of integers from $n1 to $n2 is: $sum"
else
    echo "Error: n2 should be greater than n1"
fi
