def hanoi_steps(n):
    if n == 0:
        return 0
    return 2 * hanoi_steps(n - 1) + 1

n = int(input())
print(f"Jumlah langkah minimum untuk {n} cakram adalah {hanoi_steps(n)}")