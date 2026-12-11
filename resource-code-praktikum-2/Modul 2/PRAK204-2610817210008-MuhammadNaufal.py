n1 = input("")
n2 = input("")

r = float(n1)
t = float(n2)
phi = 22/7

v = phi * r * r * t
l = 2 * phi * r * (r + t)
k = 2 * phi * r

print(f"Volume = %.2f" % v)
print(f"Luas = %.2f" % l)
print(f"Keliling = %.2f" % k)