grades = list(map(int, input().split()))

grades.sort()

print("Nilai urut :", grades)
print("Tertinggi :", max(grades))
print("Terendah :", min(grades))

average = sum(grades) / len(grades)
print(f"Rata-rata : {average:.2f}")