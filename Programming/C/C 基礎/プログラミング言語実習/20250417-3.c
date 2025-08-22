//API checking
//정수형으로 사용할 수 있는 자료형들의 크기 확인
//출력 형식은 바이트 단위로 크기를 10진수 정수로 출력

#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <stdint.h>

int main()
{
    printf("long형의 크기는 ");
    printf("%lu", sizeof(long));
    printf("byte");
    printf("\n");
    printf("int형의 최소값 : %d", INT64_MIN);
    return 0;
}