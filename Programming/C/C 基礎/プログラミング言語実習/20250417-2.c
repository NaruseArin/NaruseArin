// 정수값 1개 입력, 입력 받는 정수는 8진수
// 출력은 '입력 받은 8진수 --> 10진수'

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int mInputNum1;
    mInputNum1 = -1000;

    printf("16진수 정수를 하나 입력해주세요." );
    scanf("%x",&mInputNum1);

    printf("입력된 값은 %x --> \n",mInputNum1);
    printf("10진수 값은 %d -->",mInputNum1);

    return 0;
}
