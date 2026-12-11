baris, kolom = map(int, input().split())
data = input().split()

for i in range(0, baris * kolom, kolom):
    print(*data[i:i + kolom])