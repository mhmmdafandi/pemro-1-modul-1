alas = 5
tinggi = 12

A = tinggi
C = alas
B = int(((A ** 2) + (C ** 2)) ** 0.5)

keliling = A + B + C
luas = int((C * A) / 2)

print("Diketahui :")
print(f"Alas = {alas} cm")
print(f"Tinggi = {tinggi} cm\n")
print("Jawab :")
print(f"Sisi A = {A} cm")
print(f"Sisi B = {B} cm")
print(f"Sisi C = {C} cm")
print(f"Keliling = {keliling} cm")
print(f"Luas = {luas} cm")