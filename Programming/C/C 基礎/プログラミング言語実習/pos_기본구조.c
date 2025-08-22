/*

    POS 시스템 기본 구조
    1. 변수선언
    2. 무한 반복 시작
    3. 메뉴판 (프롬프트 범위 지정)
    4. 메뉴 입력 (프롬프트 피입력)
    5. 조건에 따라 메뉴 결정 (선택한 메뉴 금액을 합하는 작업)ㅌ 
    6. 추가주문 확인 문장
    7. 추가주문이 진행되면 2번으로 이동
    8. 추가주문이 없다면 최종 금액을 알려주고 종료

    * 수정사항 * ①②③④⑤⑥⑦⑧⑨
    ① 메뉴를 한번만 출력하도록, 운영체제가 알고 있는 cls명령어를 활용, system()
    ② 주문의 개수와 금액을 출력
*/

#include <stdio.h>
#include <stdlib.h>
#include <term.h>

int main()
{
    // 1.Variable Declaration & Initialization
    int menuNumber;
    menuNumber = 0;

    int tPrice;
    tPrice = 0;

    int aOrder;
    aOrder = 0;

    int coffCount;
    coffCount = 0;
    
    int tCoff;
    tCoff = 0;

    int milkCount;
    milkCount = 0;

    int tMilk;
    tMilk = 0;

    int waterCount;
    waterCount = 0;

    int tWater;
    tWater = 0;

    int payment;
    payment = 0;
    
    int cash;
    cash = 0;

    int nmg;
    nmg = 0;

    // 2. Beginning of the loop
    while (1)
    {
        //3. Showing the Menu
        printf("1. Coffee  ----  5$");
        printf("\n");
        printf("2. Milk  ----  4$");
        printf("\n");
        printf("3. Water  ----  3$");
        printf("\n");
        
        //4. Prompt
        printf("원하는 메뉴의 번호를 선택하시오 : ");
        scanf("%d",&menuNumber);

        //5. 조건에 따라 메뉴 처리
        switch (menuNumber)
        {
        case 1:
            coffCount = coffCount + 1;
            printf("%d cup(s) of coffee , huh?",coffCount);
            printf("\n");
            tCoff = coffCount * 5;
            break;

        case 2:
            milkCount = milkCount + 1;
            printf("%d cup(s) of milk, good choice.",milkCount);
            printf("\n");
            tMilk = milkCount * 4;
            break;

        case 3:
            waterCount = waterCount + 1;
            printf("%d bottle(s) of water, thirsty af yeah?",waterCount);
            printf("\n");
            tWater = waterCount * 3;
            break;

        default:
            printf("내랑 장난합니까? 빨리 고르이소.");
            printf("\n");
        }
        
        //6. 추가주문 확인
        printf("Something else? (yes : 1, no : 0)   ");
        scanf("%d",&aOrder);

        if (aOrder == 0)
        {
            break; // while 문에서 벗어남
        }
        // 추가작업 1: 화면지우기
        system("CLEAR");
    
        // 여기서 while문의 처음으로 루프가 다시 돌아감
    }
    // while문이 종료되고 여기로 넘어옴

    // 수정사항 ②
    printf("커피 %d 잔을 주문하셨습니다. ",coffCount);
    printf("우유 %d 잔을 주문하셨습니다. ",milkCount);
    printf("물 %d 잔을 주문하셨습니다. ",waterCount);

    // 7. 최종금액을 알려주고 종료함
    tPrice = tCoff + tMilk + tWater; 
    printf("So the total price will be %d$!",tPrice);

    // 결제
    printf("결제를 카드(0)로 또는 현금(1)으로 : ");
    scanf("%d",&payment);
    if (payment == 0)
    {
        printf("현금으로 좀 해주이소, 먹고 살구로....");
        printf("\n");
    }
    else
    {
        printf("마이도아리!!! : ");
        scanf("%d",&cash);

        nmg = cash-tPrice;
        printf("나머지 금액은 %d$입니다.",nmg);
        printf("\n");
    }
    
    return 0;
}

// tPrice 합계 내는 부분이 없음
