daftar = [item.strip() for item in input().split(",") if item.strip()]
tambah = input().strip()
beli = input().strip()

daftar.append(tambah)

if beli in daftar:
    daftar.remove(beli)
else:
    print(f"{beli} tidak ada di daftar")

print(f"Daftar belanja : {daftar}")
print(f"Jumlah barang : {len(daftar)}")