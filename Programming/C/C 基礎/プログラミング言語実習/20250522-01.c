/*
  사용자가 키보드로 숫자를 입력 (1-3)
  1이 입력되면 one
  2 --> two
  3 --> three
  switch-case 
*/
#include<stdio.h>
int main()
{
	int nInput;
	
	nInput = 0;
	
	printf("1-3사이의 숫자를 입력하시오: ");
	scanf("%d",&nInput)	;
	
	switch(nInput)
	{
		case 1:
			printf("one");
			printf("\n");
			break;
		case 2:
			printf("two");
			printf("\n");
			break;			
		case 3:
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





