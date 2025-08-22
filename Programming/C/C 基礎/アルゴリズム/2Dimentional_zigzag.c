#include <stdio.h>

void main()
{
    int n = 0;
    int start = 0;
    int end = 4;
    int step = 1;
    int a[5][5];
    
    for(int i = 0; i < 5; i++)
    {
        for (int j = start; j != end+step; j += step)
        {
            a[i][j] = ++n; // {n = n+1} + {a[i],[j] = n}
        }
        int t = start;
        start = end;
        end = t;
        step *= -1;
    }

    //출력
    for(int i = 0; i < 5; i++)
    {
        for(int j = 0; j < 5; j++)
        {  
            printf("%3d",a[i][j]);
        }
        printf("\n");
    }

}
