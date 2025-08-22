/*
  사용자가 키보드로 숫자를 입력 (1-3)
  1이 입력되면 one
  2 --> two
  3 --> three
  if 
*/
#include<stdio.h>
int main()
{
	int nInput;
	
	nInput = 0;
	
	printf("1-3사이의 숫자를 입력하시오: ");
	scanf("%d",&nInput)	;

	if(nInput == 1)
	{
		printf("one");
		printf("\n");
	}
	else
	{
		if(nInput == 2)
		{
			printf("two");
			printf("\n");
		}
		else
		{
			if(nInput == 3)
			{
				printf("three");
				printf("\n");
			}
			else
			{
				printf("잘못입력하셨습니다");
				printf("\n");
			}
		}
	}
	
	return 0;
}





