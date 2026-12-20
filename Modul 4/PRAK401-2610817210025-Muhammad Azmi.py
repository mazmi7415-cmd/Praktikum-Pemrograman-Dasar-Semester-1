Number_input, symbol = input().split()
Number = int(Number_input)

for i in range (1, 51):
    if i % Number == 0:
        print(symbol, end=" ")
    else:
        print(i, end=" ")
print()