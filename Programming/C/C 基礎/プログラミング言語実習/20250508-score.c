/*
    1. Program : 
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
	int nJumsu;
    int nMok;

    //변수 초기화
    nJumsu = -1;
    nMok = -1;

	//입력(연산)
    printf("Prompt the score (0-100)");
    scanf("%d",&nJumsu);

    //입력 검사
    if((nJumsu<0)||(nJumsu>101))
    {
        printf("점수가 잘못 입력되었습니다.");
        printf("\n");
        exit(1);
    }

    nMok = nJumsu/10;

    if (nMok == 10)
    {
        printf("A");
        printf("\n");
    }
    if (nMok == 9)
    {
        printf("A");
        printf("\n");
    }
    if (nMok == 8)
    {
        printf("B");
        printf("\n");
    }if (nMok == 7)
    {
        printf("C");
        printf("\n");
    }
    if (nMok == 6)
    {
        printf("D");
        printf("\n");
    }
    if (nMok < 6)
    {
        printf("F");
        printf("\n");
    }
	
	//출력
    if ((nJumsu>89)&&(nJumsu<101))
    {
        printf("A");
        printf("\n");
    }
    if ((nJumsu>79)&&(nJumsu<90))
    {
        printf("B");
        printf("\n");
    }
    if ((nJumsu>69)&&(nJumsu<80))
    {
        printf("C");
        printf("\n");
    }
    if ((nJumsu>59)&&(nJumsu<70))
    {
        printf("D");
        printf("\n");
    }
    if (nJumsu<60)
    {
        printf("F");
        printf("\n");
    }

	system("PAUSE"); 
	return 0;	  
}
