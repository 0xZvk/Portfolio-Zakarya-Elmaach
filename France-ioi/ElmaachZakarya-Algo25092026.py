from random import randint

nbFamilles = int(input("Combien de familles ?")) #Je rajoute une variable pour familles

girl_total= 0
boy_total = 0

for i in range(nbFamilles): #Pour chaque familles
    girlParFamille = 0
    boyParFamille = 0

    while boyParFamille == 0 and girlParFamille < 4: #Tant que pas de garçon et moins de 4 filles
        naissance = randint(1, 100) #Je simule une naissance 

        if naissance <= 49: #49% c'est une fille
            girlParFamille += 1
        
        else: #51% c'est un garçon
            boyParFamille += 1

    # Je fais le total des filles et garçons
    girl_total += girlParFamille 
    boy_total += boyParFamille

print(f"Total de naissances apres {nbFamilles} familles")
print(f"Total de filles: {girl_total}")
print(f"Total de garçons: {boy_total}")

print("Non ce n'est pas une bonne idée.")

# 4/ Non ce n'est pas une surprise parce que la naissance de garçon augmente le taux de famille en plus du constat de sur 100 naissances il y a 51 garçons/49 filles.





    
