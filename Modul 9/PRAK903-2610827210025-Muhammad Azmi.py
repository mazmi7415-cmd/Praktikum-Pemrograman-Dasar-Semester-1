n = int(input())
data = []

for i in range(n):
    city, latitude, longitude = input().split()
    data.append((city, float(latitude), float(longitude)))

for city, latitude, longitude in data:
    print("%s: lintang %s, bujur %s" % (city, latitude, longitude))

print("Tujuan pertama:", data[0])