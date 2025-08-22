/*
    1. Program : if 반복문을 사용하여 입력받은 정수값이 짝수인지 홀수인지 판별하는 프로그램
    2. Author : 鳴瀬雅䗲 (Naruse Arin) - gloomoon101@gmail.com
    3. Date : Month Date, Year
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
①②③④⑤⑥⑦⑧⑨⑩⑪⑫⑬⑭⑮⑯⑰⑱⑲⑳㉑㉒㉓㉔㉕㉖㉗㉘㉙㉚㉛㉜㉝㉞㉟㊱㊲㊳㊴㊵㊶㊷㊸㊹㊺㊻㊼㊽㊾㊿
⓵⓶⓷⓸⓹⓺⓻⓼⓽⓾
❶❷❸❹❺❻❼❽❾❿⓫⓬⓭⓮⓯⓰⓱⓲⓳⓴
⑴⑵⑶⑷⑸⑹⑺⑻⑼⑽⑾⑿⒀⒁⒂⒃⒄⒅⒆⒇
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
	//변수 선언
	int nNumber;
    int nNmg;
    int nMenu;

    //변수 초기화
    nNumber = -1;
    nNmg = -1;
    nMenu = -1;

    ///프로그램 메뉴
    printf("***메뉴를 선택하시오***");
    printf("\n");
    printf("1. 실행");
    printf("\n");
    printf("2. 종료");
    printf("\n");
    printf("*******************");
    printf("\n");

    printf("실행하고자 하는 메뉴의 번호를 누르시오 : ");
    scanf("%d",&nMenu);

    if (nMenu == 2)
    {
        printf("프로그램 종료를 선택하셨네요");
        printf("\n");
        printf("프로그램을 종료합니다잇");
        
    }
    

    //프로그램 시작부
    if (nMenu == 1)
    {
    printf(" 정수값을 입력하시오 (1 이상의 값) :");
    scanf("%d",&nNumber);
    }

    //입력값 확인
    if(nNumber<1)
    {
        printf("Wrong number is prompted");
        printf("\n");
        exit(EXIT_FAILURE);
    }

    //입력값 디버깅
    printf("입력값 = %d",nNumber);
    printf("\n");

    nNmg = nNumber % 2;
    
    if (nNmg == 0)
    {
        printf("It is even number, ma boi");
        printf("\n");
    }
    else
    {
        printf("It is odd number, ma boi");
        printf("\n");
    }

	return 0;	  
}

 