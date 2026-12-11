n = int(input())
kota = []
for i in range(n):
    data = input().split()
    nama = data[0]
    lat = float(data[1])
    long = float(data[2])
    kota.append((nama, lat, long))

for k in kota:
    print(k[0] + " : lintang " + str(k[1]) + ", bujur " + str(k[2]))

print("Tujuan pertama :", kota[0])
