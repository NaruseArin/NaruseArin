/*
    1. Program : 글자 수를 카운트하는 프로그램 (3)
    2. Author : 鳴瀬雅䗲 (Naruse Arin) - gloomoon101@gmail.com
    3. Date : June 5th, 2025
    4. Description - 누적을 통한 합
                   - @ 표시가 입력되면 글자 수 카운트
                   - 만약 빈 공백은 글자 수에 포함시키지 않게 하려면? 

                    (1) 만약 빈 공백은 글자 수에 포함시키지 않게 하려면?
                    (2) while 구문에서 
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

    //변수 초기화
    input = '!';
    count = 0;

	//입력(연산)
    printf("글자를 입력하세요. 입력의 종료는 @ 입니다. (빈 공백은 카운트하지 않습니다.)");
    printf("\n");
    scanf("%c",&input);

    //scanf()를 통해 정상적으로 입력되었다면 리턴값은 1이 출력
    while(scanf("%c",&input) == 1)
    {
        if(input == '@')
        {
            break;
        }
        
        count = count + 1;
    }
    
    printf("총 입력한 글자 수는 %d개 입니다.", count);
    printf("\n");
    //출력
	//  system("PAUSE"); 
	return 0;	  
}

