n = int(input())
a = []

line = input()            
numbers = line.split()    
for num in numbers:
    a.append(int(num))   

a.sort() 

moves = 0
for i in range(n):
    moves += abs(a[i] - (i + 1)) 

print(moves)
