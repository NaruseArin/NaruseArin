for i in range(9,0,-2):
    for j in range(0,9-i,2):
        print(" ", end='')
    for j in range(i):
        print("*", end='')
    print()

for i in range(1,10,2):
    for j in range(9,i,-2):
        print(" ", end='')
    for j in range(i):
        print("*", end='')
    print()