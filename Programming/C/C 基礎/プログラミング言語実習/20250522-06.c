/*
	상수를 변수처럼 선언해서 사용하자 : 리터럴 상수 
	-> #define
	--> const 
	switch-case
*/
#include<stdio.h>
#define ONE 1
#define TWO 2
#define THREE 3

int main()
{
	const int nInput = 0;
	
	//nInput = 0;
	
	printf("1-3사이의 숫자를 입력하시오: ");
	scanf("%d",&nInput)	;
	
	switch(nInput)
	{
		case ONE:
			printf("one");
			printf("\n");
			break;
		case TWO:
			printf("two");
			printf("\n");
			break;			
		case THREE:
			printf("three");
			printf("\n");
			break;			
		default:
			printf("잘못입력하셨네요");
			printf("\n");
			break;			
	}
	
	return 0;
}
