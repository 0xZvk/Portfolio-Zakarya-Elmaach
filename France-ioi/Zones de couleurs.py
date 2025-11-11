nbJetons = int(input())

for i in range(nbJetons):
    x = int(input())
    y = int(input())

    if x < 0 and x > 90 or y < 0 and y > 70:
        print("En dehors de la feuille")

    