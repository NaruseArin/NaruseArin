/* 자판기 시스템 기본 구조
1. 변수 선언
2. 무한반복 시작
3. 메뉴판 만들기
4. 구매금액 입력
5. 조건에 따라 메뉴를 선택
    - 구매금액과 메뉴별 금액을 비교하여 구매금액과 같거나 구매금액보다 가격이 낮은 메뉴만 선택할 수 있도록 메뉴를 보여줌
6. 추가 주문 확인 : 거스름돈을 반환 or 주문을 이어감
    6-1. 거스름돈 반환 > 구매금액 - 판매금액 ------> 시스템의 끝
    6-2. 추가주문 > 5번으로 돌아감
 */

#include<stdio.h>

int main()
{
    //1. Variable Declaration
    int money;
    int menu;
    int nmg;
    int again;
    int totalprice;

    money = -1;
    menu = 0;
    nmg = 0;
    again = 0;
    totalprice = 0;
    
    //2. Loop

    //3. Menu
        printf("1.Coffee  ----  500WON");
        printf("\n");
        printf("2.Milk  ----  400WON");
        printf("\n");
        printf("3.Water  ----  300WON");
        printf("\n");

    //4. 구매금액 입력
        printf("원하는 금액을 입력하세요: ");
        scanf("%d",&money);

    //5. 조건에 따라 메뉴 선택
        if(money>499)
        {
            printf("1.Coffee  ----  500WON");
            printf("\n");
            printf("2.Milk  ----  400WON");
            printf("\n");
            printf("3.Water  ----  300WON");
            printf("\n");

            printf("원하는 메뉴를 선택하세요: ");
            scanf("%d",&menu);
            
            switch (menu)
            {
            case 1:
                nmg = money - 5;
                break;
            case 2:
                nmg = money - 4;
                break;
            case 3:
                nmg = money - 3;
                break;
            default:
            }

            printf("계속 주문하시겠습니까? (예:1 아니오:0) ");
            scanf("%d",&again);
            if (again == 0)
            {
                
            }
            
            nmg = money - 1;
        }
        
    //6. 추가주문 확인

    // 거스름돈 및 주문 내역 출력

    return 0;
}