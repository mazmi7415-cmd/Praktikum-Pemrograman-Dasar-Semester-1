data = input().split()
n = int(data[0])
multiplier = int(data[1])

total_overall = 0

for i in range(1, n + 1):
    total_row = 0
    for j in range(i, 0, -1):
        total_row += j * multiplier
        print(f"({j} * {multiplier})", end="")
        if j > 1:
            print(" + ", end="")

    total_overall += total_row
    print(f" = {total_row}")

print(total_overall)