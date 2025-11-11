nombrePaires = int(input())


for i in range(nombrePaires):
    xMin2 = int(input())
    xMax2 = int(input())
    yMin2 = int(input())
    yMax2 = int(input())

    xMin1 = int(input())
    xMax1 = int(input())
    yMin1 = int(input())
    yMax1 = int(input())
    
    if (xMax1 <= xMin2 or xMax2 <= xMin1 or yMax2 <= yMin1 or yMax1 <= yMin2):
        print("NON")
    else:
        print("OUI")