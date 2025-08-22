for i in range(1,10,3) :
    for k in range(i,i+3,1) :
        print("   %d 단\t\t\t" % k, end= '')
    print()
    for j in range(1,10,1) :
        for k in range(i,i+3,1) :
            print("%d x %d = %02d\t\t" % (k,j,k*j), end= '')
        print()
    print()