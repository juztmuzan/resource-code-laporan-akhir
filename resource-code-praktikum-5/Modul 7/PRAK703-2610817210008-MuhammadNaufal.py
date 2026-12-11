kalimat = input("Kalimat : ")
vokal = 0
konsonan = 0

for ch in kalimat.lower():
    if ch.isalpha():
        if ch in "aiueo":
            vokal += 1
        else:
            konsonan += 1

print(f"Jumlah Vokal : {vokal}")
print(f"Jumlah Konsonan : {konsonan}")