nilai = int(input())

if nilai >= 80:
    print(f"A")
elif 70 <= nilai <= 79:
    print(f"B")
elif 60 <= nilai <= 69:
    print(f"C")
elif 50 <= nilai <= 59:
    print(f"D")
else:
    print(f"E")