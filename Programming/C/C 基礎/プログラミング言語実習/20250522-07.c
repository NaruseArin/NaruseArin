/*
	메뉴 1.실행 2.종료 
	switch-case
*/

#include<stdio.h>

int main()
{
	int nMenu;
	nMenu = 0;
	
	printf("1.실행");
	printf("\n");
	printf("2.종료");
	printf("\n");
	
	printf("메뉴중 하나를 선택하시오: ") ;
	scanf("%d",&nMenu);
	
	switch(nMenu)
	{
		case 1:
			printf("1번 메뉴가 실행됩니다");
			printf("\n");
			break;
		case 2:
			printf("2번 메뉴가 실행됩니다");
			printf("\n");
			break;
		default:
			printf("메뉴를 잘못 선택했어요");
			printf("\n");
			break;
			
			
		
	}
	
	return 0;
}






