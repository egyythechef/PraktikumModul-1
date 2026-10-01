import math

alas = 5
tinggi = 12

sisi_A = tinggi
sisi_C = alas
sisi_B = math.sqrt(alas**2 + tinggi**2)
keliling = sisi_A + sisi_B + sisi_C
luas = 0.5 * alas * tinggi

print("Diketahui :")
print(f"Alas = {alas} cm")
print(f"Tinggi = {tinggi} cm\n")

print("Jawab :")
print(f"Sisi A = {int(sisi_A)} cm")
print(f"Sisi B = {int(sisi_B)} cm")
print(f"Sisi C = {int(sisi_C)} cm")
print(f"Keliling = {int(keliling)} cm")
print(f"Luas = {int(luas)} cm")