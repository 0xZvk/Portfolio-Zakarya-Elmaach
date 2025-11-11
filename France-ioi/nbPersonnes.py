nbPersonnes = int(input())
nbEvenements = nbPersonnes * 2

actuel = 0 #nombre de personnes actuellement dans la salle
max = 0 #nombre maximum de personnes dans la salle

for i in range(nbEvenements):
    event = int(input())
    if event > 0:
        actuel += 1
        if actuel > max:
            max = actuel
    else: # depart
        actuel -= 1 

print(max)
