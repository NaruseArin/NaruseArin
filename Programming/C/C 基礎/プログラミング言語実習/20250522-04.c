/*
	키보드로 3개의 정수를 입력 (0-100)
	평균이 90점이상 A
	80점이상 B 
	70점이상 C
	60점이상 D
	나머지 F
	switch-case 
*/
#include<stdio.h>
int main()
{
	int nInput1;
	int nInput2;	
	int nInput3;	
	int nSum;
	int nAvg;
	int nMok;
	
	nInput1 = -1;
	nInput2 = -1;
	nInput3 = -1;		
	nSum = -1;
	nAvg = -1;
	nMok = -1;
	
	printf("첫번째 숫자를 입력하시오(0-100): ");
	scanf("%d",&nInput1)	;
	printf("2번째 숫자를 입력하시오(0-100): ");
	scanf("%d",&nInput2)	;
	printf("3번째 숫자를 입력하시오(0-100): ");
	scanf("%d",&nInput3)	;
	
	nSum = nInput1 + nInput2 + nInput3;
	nAvg = nSum/3;
	
	nMok = nAvg/10;
	
	switch(nMok)
	{
		case 10:
			printf("A");
			printf("\n");
			break;
		case 9:
			printf("A");
			printf("\n");
			break;	
		case 8:
			printf("B");
			printf("\n");
			break;			
		case 7:
			printf("C");
			printf("\n");
			break;
			
		case 6:
			printf("D");
			printf("\n");
			break;
			
		case 5:
			printf("F");
			printf("\n");
			break;
			
		case 4:
			printf("F");
			printf("\n");
			break;
			
		case 3:
			printf("F");
			printf("\n");
			break;
			
		case 2:
			printf("F");
			printf("\n");
			break;
			
		case 1:
			printf("F");
			printf("\n");
			break;
			
		case 0:
			printf("F");
			printf("\n");
			break;
			
	}
	
}





