arr = []

for i in range(4):
    arr.append(int(input()))

unique_elements = []
for x in arr:
    if x not in unique_elements:
        unique_elements.append(x)
print(4 - len(unique_elements))
