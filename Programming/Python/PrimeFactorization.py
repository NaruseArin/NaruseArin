n = int(input("Prompt any integer that is bigger than 2: "))
print(n, "is prime factorized into ", end="")

k = 2
while n > 1:
    if n%k == 0:
        print(k,end=' ') # end=' '에서 따옴표 안에 공백 잘 넣어야 함
        n = n // k
    else:
        k = k + 1
