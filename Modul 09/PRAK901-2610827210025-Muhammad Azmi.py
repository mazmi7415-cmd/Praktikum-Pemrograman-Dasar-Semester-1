list_shopping = input().split(", ")
list_shopping.append(input())
purchased_item = input()

if purchased_item in list_shopping:
    list_shopping.remove(purchased_item)
else:
    print(f"{purchased_item} tidak ada di daftar")

print(f"Daftar belanja: {list_shopping}")
print(f"Jumlah barang: {len(list_shopping)}")