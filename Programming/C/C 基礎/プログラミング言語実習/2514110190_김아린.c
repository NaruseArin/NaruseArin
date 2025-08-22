/*

컴퓨터 : 랜덤함수를 사용하여 1~3 사이의 숫자 추출
사람 : 가위(1), 바위(2), 보(3), 숫자로 입력 받게 됨 
조건문을 통해서 비교하게 됨
결과로는 컴퓨터가 이겼다 또는 사람이 이겼다

상기 내용과 동일한 게임을 작성해오시오.

Law1207@empas.com  --> 소스파일(본인이름.C)
Till 5/23 23:59:59

*/

/* 
    1. Program : 가위바위보 게임
    2. Author : 鳴瀬雅䗲 (Naruse Arin) - gloomoon101@gmail.com
    3. Date : ５月 ２３日, ２０２５
    4. Description - 
                   - 
                   - 

                    (1) 
                    (2) 
                    (3) 
                        
                        
    5. Changelog
        -
        -
        -

*/
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    // 변수 선언부
    int myTurn;
    int compTurn;

    srand(time(NULL));
    
    // 내 가위바위보 값 추출

    printf("무엇을 내시겠습니까?");
    printf("\n");
    printf("가위(1), 바위(2), 보(3) 중에서 한 가지 숫자를 입력해주세요. ");
    
    scanf("%d",&myTurn);
    printf("%d",myTurn);
    printf("\n");

    // 입력 오류 시 프로그램 종료
    
    
    if(0 < myTurn && myTurn < 4)
    {   // 컴퓨터 가위바위보 값 추출

        // (rand()%3)+1; -> copy paste in the code below
        
        compTurn = (rand()%3)+1;
        printf("%d",compTurn);
        printf("\n");

        if(myTurn==compTurn)
        {
            printf("비깄으요");
        }
        else if(myTurn == 1)
        {
            if (compTurn == 2)
            {
                printf("짔으요");
            }
            else
            {
                printf("이깄으요");
            }
            
        }
        else if(myTurn == 2)
        {
            if (compTurn == 1)
            {
                printf("이깄으요");
            }
            else
            {
                printf("짔으요");
            }
        }
        else
        {
            if(compTurn == 1)
            {
                printf("짔으요");
            }
            else
            {
                printf("이깄으요");
            }
        }
        
    }
    else
    {
        printf("입력 잘못됐어요. 프로그램 샷다운");
    }
    
    //PAUSE();
    return 0;
}