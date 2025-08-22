/*
    1. Program : 20250410-1 (stdiofunctions.prac)
    2. Author : NaruseArin (gloomoon101@gmail.com)
    3. Date : April 10, 2025
    4. Description - Practice for 'Standard I/O Functions'.
                   - Prompt the user to enter an integer and print it to the console.
                   - Variable declaration / Variable initialization / Input range
                     / Input example / Output example
    5. Revision History (Changelog)
        - (1) Display a message prompting the user for input
		- (2) Check input with control flow
		- (3) Initialize variable to -1 (unused value)
*/

#include <stdio.h>
#include <stdlib.h>    // 표준입출력 라이브러리

int main()
// 코드 작성 공간
{
    // 변수선언부
    int randomNumber1;
    int randomNumber2;
    // TODO
    // (3) Initialize variable
    randomNumber1 = -1;
    randomNumber2 = -1;

    // 입력부
    // FIXME
    // (1)사용자에게 입력하라는 메세지 부여.
    // (2)
    printf("첫 번째 정수값(0~100)을 입력 후 엔터를 누르세요.");
    printf("\n");
    scanf("%d",&randomNumber1);

    printf("두 번째 정수값(0~100)을 입력 후 엔터를 누르세요.");
    printf("\n");
    scanf("%d",&randomNumber2);

    printf("첫 번째 출력값은 : ");
    printf("%d",randomNumber1);
    printf("\n");
    // 이 부분은 printf("%d/n",randomNumber1)로 변환가능.
    
    printf("두 번째 출력값은 : ");
    printf("%d",randomNumber2);
    printf("\n");
    
    printf("첫 번째 출력값이 저장된 메모리 주소 : ");
    printf("%p",&randomNumber1);
    printf("\n");
    
    printf("두 번째 출력값이 저장된 메모리 주소 : ");
    printf("%p",&randomNumber2);
    printf("\n");


    return 0;
}

