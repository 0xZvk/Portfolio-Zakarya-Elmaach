dateDebut = int(input())
dateFin = int(input())
nbInvites = int(input())

nbSuspects = 0

for i in range(nbInvites):
    dateArrivee = int(input())
    dateDepart = int(input())

    # La condition d'intersection correcte
    # La période de l'invité et la période étudiée se chevauchent si
    # la date de départ de l'invité n'est pas avant le début de l'étude ET
    # la date d'arrivée de l'invité n'est pas après la fin de l'étude.
    if (dateDepart >= dateDebut) and (dateArrivee <= dateFin):
        # Si la condition est vraie, incrémenter le compteur.
        nbSuspects = nbSuspects + 1

print(nbSuspects)