/*
    1. Program : 글자 수를 카운트하는 프로그램
    2. Author : 鳴瀬雅䗲 (Naruse Arin) - gloomoon101@gmail.com
    3. Date : June 5th, 2025
    4. Description - 누적을 통한 합
                   - @ 표시가 입력되면 글자 수 카운트
                   - 한 줄 입력 시 글자 수를 카운터 (@ --> \n)
                   - EoF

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

#include <stdio.h>  // # : 운영체제가 알고 있는 설명 (주석)
#include <stdlib.h>

int main()
{
    //변수 선언
    char input;
    int count;
    int returnNum;

    //변수 초기화
    input = '!';
    count = 0;
    returnNum = -1;

	//입력(연산)
    printf("글자를 입력하세요. 입력의 종료는 'ctrl + D' 입니다.");
    printf("\n");
    returnNum = scanf("%c",&input);
	
    while (returnNum == 1)
    {
        count = count + 1;
        scanf("%c",&input);
    }
    
    printf("총 입력한 글자 수는 %d개 입니다.", count);
    printf("\n");
    //출력
	//  system("PAUSE"); 
	return 0;	  
}

