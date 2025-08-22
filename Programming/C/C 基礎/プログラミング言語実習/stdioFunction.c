/*
Practice for Standard Input / Output Functions
    1. Program : Practice for Standard Input / Output Functions
    2. Author : NaruseArin (gloomoon101@gmail.com)
    3. Date : April 11, 2025
    4. Description - Practice program for 'standard I/O functions'.
                   - Prompt the user to enter an integer and print it to the console.
                   - Variable declaration / Variable initialization / Input range
                     / Input example / Output example
    5. Changelog
        - (1) Display a message prompting the user for input
		- (2) Check input with control flow
		- (3) Initialize variable to -1 (unused value)
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    //Variables Declarifying Section
    int randomNumber1;
    int randomNumber2;

    //TODO (3)
    //Variables Initializing Section
    randomNumber1 = -1;
    randomNumber2 = -1;

    //Input Section
    //FIXME (1),(2)
    printf("첫 번째 정수값을(0~100) 입력 후 엔터를 누르세요.");
    scanf("%d",&randomNumber1);
    printf("\n");

    printf("두 번째 정수값을(0~100) 입력 후 엔터를 누르세요.");
    scanf("%d",&randomNumber2);
    printf("\n");

    //Output Section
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
    
    system("PAUSE");
    return 0;
}