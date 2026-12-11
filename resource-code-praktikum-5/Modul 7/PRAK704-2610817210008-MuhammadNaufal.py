deskripsi = input()

if len(deskripsi) > 20:
    print(f"{deskripsi[:20]}...")
else:
    print(deskripsi)