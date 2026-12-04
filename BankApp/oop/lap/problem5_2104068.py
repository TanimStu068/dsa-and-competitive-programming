num = int(input("Enter an integer: "))

temp = num
reversed_num = 0

while temp > 0:
    digit = temp % 10
    reversed_num = reversed_num * 10 + digit
    temp //= 10

x = reversed_num
 

sqrt_val = Square(num)

print("Original number:", num)
print("Reversed number:", reversed_num)
print("Square root of reversed number:", sqrt_val)
