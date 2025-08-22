/*
    1. Program : Generating random numbers
    2. Author : 鳴瀬雅䗲(Naruse Arin) - gloomoon101@gmail.com
    3. Date : April 24th, 2025
    4. Description - rand 함수를 사용하여 임의의 수열에서 숫자 값을 추출
                   - srand 함수를 사용, seed 값과 컴퓨터의 시간 값을 활용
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
#include <time.h>  // -> time() 함수를 쓰기 위해서는 이 헤더파일이 필요하다.

int main()
{
	//변수 선언
    int mRandNum1;
    int mRandNum2;
    int mRandNum3;
    int mRandNum4;
    int mRandNum5;
    int mRandNum6;
    
    //변수 초기화
    mRandNum1 = -1;
    mRandNum2 = -1;
    mRandNum3 = -1;
    mRandNum4 = -1;
    mRandNum5 = -1;
    mRandNum6 = -1;
	
    //입력(연산)
    srand(time(0));    // 컴퓨터의 최소 시간 단위는 ms이다. 즉 1초 = time(1000)

    mRandNum1 = (rand()%45) + 1 ;
    mRandNum2 = (rand()%45) + 1 ;
    mRandNum3 = (rand()%45) + 1 ;
    mRandNum4 = (rand()%45) + 1 ;
    mRandNum5 = (rand()%45) + 1 ;
    mRandNum6 = (rand()%45) + 1 ;
	
    //출력
	printf("출력된 난수 = %d ", mRandNum1);
    printf("\n");
    printf("출력된 난수 = %d ", mRandNum2);
    printf("\n");
    printf("출력된 난수 = %d ", mRandNum3);
    printf("\n");
    printf("출력된 난수 = %d ", mRandNum4);
    printf("\n");
    printf("출력된 난수 = %d ", mRandNum5);
    printf("\n");
    printf("출력된 난수 = %d ", mRandNum6);
    printf("\n");

	//system("PAUSE");    ->  맥에선 안 되는 듯 
	return 0;	  
}

