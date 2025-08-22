//정수형 값을 2개 입력 받고 출력하는 정수형 중에 문자값을 입력받는 형태
//Changelog
// -(1) char형의 특징으로 인해 연속적인 값 입력시 의미 없는 입력 필요


#include <stdio.h>

int main()
{
    char cInputChar1;
    char cInputChar2;
    // char temp;
    char temp;

    cInputChar1 = -130;
    cInputChar2 = -130;

    printf("첫 번째 글자 입력 : ");
    scanf(" %c",&cInputChar1);

    //(1)
    // scanf("%c",&temp);
    // 또는 getchar(); 를 써라. -> 메모리 용량이 적던 시절의 이야기. 교수님이 추천 안 한다 하심.

    scanf("%c",&temp);

    printf("두 번째 글자 입력 : ");
    scanf(" %c",&cInputChar2);

    printf("입력된 첫 번째 글자는 %c",cInputChar1);
    printf("\n");
    printf("입력된 첫 번째 글자는 %c",cInputChar2);
    
    return 0;
}