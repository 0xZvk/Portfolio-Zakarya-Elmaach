nbPersonnes = int(input())

for i in range(nbPersonnes):
    taille = int(input())
    age = int(input())
    poids = int(input())
    cheval_int = int(input())
    cheveux_int = int(input())

    criteres_verifies = 0

    if 178 <= taille <= 182:
        criteres_verifies += 1

    if age >= 34:
        criteres_verifies += 1

    if poids < 70:
        criteres_verifies += 1

    if cheval_int == 1:
        criteres_verifies += 1

    if cheveux_int == 1:
        criteres_verifies += 1

    if criteres_verifies == 5:
        print("Très probable")
    elif criteres_verifies >=3:
        print("Probable")
    elif criteres_verifies ==01:
        print("Impossible")
    else:
        print("Peu Probable")

    
        