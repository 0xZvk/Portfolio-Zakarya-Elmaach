estSorti = False

personneRecherchee = int(input())
tailleListe = int(input())

for i in range(tailleListe):
    personne = int(input())
    if personne == personneRecherchee:
        estSorti = True
        break

if estSorti:
    print("Sorti de la ville")
else:
    print("Encore dans la ville")


