
#!/bin/bash
gcd() {
    if [ "$2" -eq 0 ]; then
        echo "$1"
    else
        gcd "$2" $(( $1 % $2 ))
    fi
}

if [ $# -ne 2 ]; then
    echo "Usage: $0 num1 num2"
    exit 1
fi

num1=$1
num2=$2

result=$(gcd $num1 $num2)

echo "GCD of $num1 and $num2 is: $result"
