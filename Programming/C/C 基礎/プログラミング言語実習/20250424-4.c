/*
    1. Program : Generating random numbers
    2. Author : 鳴瀬雅䗲(Naruse Arin) - gloomoon101@gmail.com
    3. Date : April 24th, 2025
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

int main()
{
	//변수 선언
    int mRandNum1;
    int mRandNum2;
    //변수 초기화
    mRandNum1 = -1;
    mRandNum2 = -1;
	
    //입력(연산)
    mRandNum1 = (rand()%45) + 1 ;
    mRandNum2 = (rand()%45) + 1 ;
	
    //출력
	printf("출력된 난수 = %d ", mRandNum1);
    printf("\n");
    printf("출력된 난수 = %d ", mRandNum2);
    printf("\n");

	//system("PAUSE");    ->  맥에선 안 되는 듯 
	return 0;	  
}

