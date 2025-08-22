/*
Practice for Standard Input / Output Functions

    1. Program : Practice for Standard Input / Output Functions
    2. Author : NaruseArin (gloomoon101@gmail.com)
    3. Date : April 11, 2025
    4. Description - Practicing program for standard I/O functions.
                   - Prompt the user to enter an integer and print it to the console.
                   - ４月１７日 Program's architecture
                    (1) Variables, type -> int mInputNumber1;
                    (2) Declaration in integer type -> Boundary of Input Value : -100~100
                    (3) Print type : Print in integer type (in Decimal)
                                    
                                    i,j,k,l,m,n
                        temporarily set the name as : temp, tmp, t

                    int mInputNumber1;
                        mInputNumber1 = -101;
                        printf("입력 예시 : 100 또는 5");
                        prinf=("\n");
                        printf("값을 입력하쇼. (-100~100) ");
                        scanf("%d",&mInputNumber1);
                        
                        printf("결과는 = ");
                        printf("%d",mInputNumber);
                        
                        
                        

    5. Changelog
        -
        -
        -
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    //변수선언부
    int randomNumber1;
    int randomNumber2;
    /* -> 변수 이름 앞에 접두어 (자료의 형식)
        ex) integer 형 : m을 붙여서, mInputNumber1;
            character 형 : cInputNumber1;
            long 형 : lInputNumber1;
            float 형 : fInputNumber1;
            unsigned int 형 : uInputNumber1;

    
    
    
        */ 
    
    randomNumber1 = -1;
    randomNumber2 = -1;

    printf("첫 번째 정수값을(0~100) 입력 후 엔터를 누르세요.");
    scanf("%d",&randomNumber1);
    printf("\n");

    printf("두 번째 정수값을(0~100) 입력 후 엔터를 누르세요.");
    scanf("%d",&randomNumber2);
    printf("\n");

    printf("첫 번째 출력값은 : ");
    printf("%d",randomNumber1);
    printf("\n");

    printf("두 번째 출력값은 : ");
    printf("%d",randomNumber2);
    printf("\n");

    printf("첫 번째 출력값이 저장된 메모리 주소는 : ");
    printf("%p",&randomNumber1);
    printf("\n");

    printf("두 번째 출력값이 저장된 메모리 주소는 : ");
    printf("%p",&randomNumber2);
    printf("\n");
    
    return 0;
}

