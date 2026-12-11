import math

n1 = input("")
n2 = input("")

a = int(n1)
b = int(n2)
c = int(math.sqrt((b**2) - (a**2)))

k = a + b + c
l = int(0.5 * c * a)

print(f"Alas = {c} cm")
print(f"Tinggi = {a} cm")
print(f"keliling = {k} cm")
print(f"Luas = {l} cm^2")