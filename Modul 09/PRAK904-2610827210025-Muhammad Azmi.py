n = int(input())
stock = {}

for i in range(n):
    name_item, value = input().split()
    stock[name_item] = int(value)

item = input()

for name_item, value in stock.items():
    print("%s: %d" % (name_item, value))

if item in stock:
    print("Stok %s saat ini : %d" % (item, stock[item]))
else:
    print("Barang %s tidak ada di gudang" % item)