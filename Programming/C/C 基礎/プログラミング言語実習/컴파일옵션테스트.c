#include<stdio.h>
#include<stdlib.h>

int main()
{
    int result;
    result = 0;

    for (int i = 1; i < 10; i = i + 1)
    {
        for (int j = 1; j < 4; j = j + 1)
        {
            result = i * j;
            printf("%d * %d = %d", j, i, result);
            printf("\t");
        }
        printf("\n");
    }

    printf("\n");

    for (int i = 1; i < 10; i = i + 1)
    {
        for (int j = 4; j < 7; j = j + 1)
        {
            result = i * j;
            printf("%d * %d = %d", j, i, result);
            printf("\t");
        }
        printf("\n");
    }

    printf("\n");

    for (int i = 1; i < 10; i = i + 1)
    {
        for (int j = 7; j < 10; j = j + 1)
        {
            result = i * j;
            printf("%d * %d = %d", j, i, result);
            printf("\t");
        }
        printf("\n");
    }
    
return 0;
}