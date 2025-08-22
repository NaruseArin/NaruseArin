prime = 1
n = int(input("숫자 입력 : "))

for k in range(2, n//3, 1):
    if n % k == 0:
        prime = 0
        break

if prime == 1:
    print("소수이다")
elif prime == 0:
    print("소수가 아니다")