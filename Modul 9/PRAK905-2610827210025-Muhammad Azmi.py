n = int(input())
stok = {}

for _ in range(n):
    barang, jumlah = input().split()
    stok[barang] = int(jumlah)

m = int(input())

for _ in range(m):
    barang_jual, jumlah_jual = input().split()
    jumlah_jual = int(jumlah_jual)
    
    if barang_jual not in stok:
        print(f"Barang {barang_jual} tidak ada")
    elif stok[barang_jual] < jumlah_jual:
        print(f"Stok {barang_jual} tidak cukup")
    else:
        stok[barang_jual] -= jumlah_jual
        print(f"Terjual {barang_jual} {jumlah_jual}, sisa {stok[barang_jual]}")

print(f"Stok akhir: {stok}")