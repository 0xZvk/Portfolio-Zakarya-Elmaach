while 1:
    year=int(input("Year: "))
    if year == 0:
        break
    if (year%4 == 0 and year%100 != 0) or (year%400 == 0) :
        print(f"{year} is bissext")
    else:
        print(f"{year} is not bissext")