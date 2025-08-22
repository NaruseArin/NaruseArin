/*
Practice for Standard Input / Output Functions

    1. Program : Practice for Standard Input / Output Functions
    2. Author : NaruseArin (gloomoon101@gmail.com)
    3. Date : April 24th, 2025
    4. Description  - prompt the user to put 2 different numbers
                    - 산술연산을 진행 (나누기 연산 in 정수)
                    - 나머지 값을 계산
                      : 나머지 값 = 나누는 값 - (몫 * 나눌 값)  -> 슈도(pseudo)코드
                    - 
    5. Changelog
        -
        -
        -
*/

#include <stdio.h>

int main()
{   
    int mInputNumber1;
    //int mInputNumber2;
    int mInputNumber2;
// Variable Declaration    
    // Variable declaration for mSum is co-relative with (2)    
    int mSum1;
    int mSum2;

    mInputNumber1 = -1;
    mInputNumber2 = -1; // -> 변수 선언이 실수이기 때문에 여기도 .0의 형태를 넣어주는 게 예쁘장하다.
    // Variable Initialization for mSum is co-relative with (2)    
    mSum1 = -1;
    mSum2 = -1;


    printf("Prompt an integer (positive num only) ");
    scanf("%d",&mInputNumber1);

    printf("Prompt an integer (positive num only) ");
    scanf("%d",&mInputNumber2);

// (1) the code below is an example for in which of the formula is not recommended

    /*
    printf("%d + %d = %d",mInputNumber1,mInputNumber2,mInputNumber1+mInputNumber2);
    printf("\n");
    */

// (2) the code below is an example for in which of the formula is recommended

 //Calculation
    mSum1 = mInputNumber1 / mInputNumber2;
    // 나머지 값 = 나누는 값 - (몫 * 나눌 값)
    mSum2 = mInputNumber1 - (mSum1 * mInputNumber2);
    
//Printing
    printf("%d / %d = %d", mInputNumber1,mInputNumber2,mSum1);
    printf("\n");
    printf("%d %% %d = %d", mInputNumber1,mInputNumber2,mSum2);
    printf("\n");

    return 0;
}
