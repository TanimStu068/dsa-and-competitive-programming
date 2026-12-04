count_alpha_beta = 0  
alpha = []
beta = []
alphabeta = []
others = []

for i in range(1, 101):
    if i % 4 == 0 and i % 6 == 0:
        alphabeta.append(i)
        count_alpha_beta += 1
    elif i % 4 == 0:
        alpha.append(i)
    elif i % 6 == 0:
        beta.append(i)
    else:
        others.append(i)
        

print("\n'Total AlphaBeta count:',", count_alpha_beta)

for x in alphabeta:
    print(x)
print("\n")

for x in alpha:
    print(x)
print("\n")

for x in beta:
    print(x)
print("\n")

for x in others:
    print(x)
print("\n")
