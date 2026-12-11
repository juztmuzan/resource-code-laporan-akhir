kata = input()
lower_kata = kata.lower()

if lower_kata == lower_kata[::-1]:
    print(f"Kata '{kata}' adalah palindrom")
else:
    print(f"Kata '{kata}' bukan palindrom")