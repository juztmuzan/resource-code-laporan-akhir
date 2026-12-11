ttl_sec = int(input())

d = ttl_sec // 86400
rem_sec = ttl_sec % 86400

h = rem_sec // 3600
rem_sec = rem_sec % 3600

m = rem_sec // 60
sec = rem_sec % 60

if d > 0:
    print(f"{d} hari {h:02d}:{m:02d}:{sec:02d}")
else:
    print(f"{h:02d}:{m:02d}:{sec:02d}")