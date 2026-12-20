import math

data = []
while len(data) < 2:
    data += input().split()

sideA, sideB = map(int, data)

height = sideA
hypotenuse = sideB
base = int(math.sqrt((hypotenuse * hypotenuse) - (height * height)))
perimeter = base + height + hypotenuse
area = int(0.5 * base * height)

print("Alas = %d cm" % base)
print("Tinggi = %d cm" % height)
print("Keliling = %d cm" % perimeter)
print("Luas = %d cm^2" % area)