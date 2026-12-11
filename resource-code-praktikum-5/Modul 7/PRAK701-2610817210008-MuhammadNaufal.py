depan = input("Nama Depan : ")
belakang = input("Nama Belakang : ")

lengkap = f"{depan} {belakang}"
panjang = len(lengkap.replace(" ", ""))

print(f"Nama Lengkap : {lengkap}")
print(f"Panjang Nama (tanpa spasi) : {panjang}")