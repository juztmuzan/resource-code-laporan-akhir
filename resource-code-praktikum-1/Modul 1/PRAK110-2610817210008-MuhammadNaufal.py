import math

alas = 5
tinggi = 12
a = tinggi
c = alas
b = int(math.sqrt(a**2 + c**2))
keliling = a + b + c
luas = int(0.5 * alas * tinggi)

print(f"Diketahui :")
print(f"Alas = {alas} cm")
print(f"Tinggi = {tinggi} cm")
print()
print(f"Jawab :")
print(f"Sisi A = {a} cm")
print(f"Sisi B = {b} cm")
print(f"Sisi C = {c} cm")
print(f"Keliling = {keliling} cm")
print(f"Luas = {luas} cm")