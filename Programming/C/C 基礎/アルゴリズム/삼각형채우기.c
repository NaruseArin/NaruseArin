#include<stdio.h>
void main()
{
    int a[5][5] = {0,}; // '= {0,}'가 첫번째 for문을 대체함.
    int n = 0;

    for(int i = 0; i < 5; i++)
    {
        for(int j = 0; j <= i; j++)
        {
            a[i][j]=++n;
        }
    }

    for(int i=0; i<5; i++)
    {
        for(int j=0; j<5; j++)
        {
            if(a[i][j]==0) //   !a[i][j]와 같다. a==0, !a
            {
                printf(" ");
            }
            else //     a[i][j] != 0, a[i][j], a 
            {
                printf("%3d",a[i][j]);
            }
        }
        printf("\n");
    }
}