data = []
while len(data) < 2:
    data += input().split()

radius, height = map(float, data)
phi = 22.0 / 7.0

volume = phi * radius * radius * height
surfaceArea = 2 * phi * radius * (radius + height)
baseCircumference = 2 * phi * radius

print("Volume = %.2f" % volume)
print("Luas = %.2f" % surfaceArea)
print("Keliling = %.2f" % baseCircumference)