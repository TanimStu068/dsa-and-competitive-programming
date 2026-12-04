#!/bin/bash
read score
grade=$((score / 10))

case $grade in
    10|9)
        echo "Grade: A"
        ;;
    8)
        echo "Grade: B"
        ;;
    7)
        echo "Grade: C"
        ;;
    6)
        echo "Grade: D"
        ;;
    5|4|3|2|1|0)
        echo "Grade: F"
        ;;
    *)
        echo "Invalid score. Please enter a number between 0 and 100."
        ;;
esac
