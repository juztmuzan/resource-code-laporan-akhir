n = int(input())
stok = {}
for i in range(n):
    data = input().split()
    stok[data[0]] = int(data[1])

cari = input()

for nama, jumlah in stok.items():
    print(nama + " :", jumlah)

if cari in stok:
    print("Stok", cari, "saat ini :", stok[cari])
else:
    print("Barang", cari, "tidak ada di gudang")
