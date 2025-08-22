#include<stdio.h>

int main()
{
    int a[5][5];
    int n = 0;

    for (int i = 0; i < 5; i++)    // ⓵ i를 j로 전부 바꾸고,
    {
        for (int j = 0; j < 5; j++)   // ⓶ j를 i로 전부 바꾸면,  열 방향으로 12345~ 진행됨.
        {
            a[i][j] = ++n;
        }
    }
    
    printf("5x5 q배열의 값\n");
    for (int i = 0; i<5; i++)   // 행
    {
        for (int j= 0; j < 5; j++)   // 열
        {
           printf("%5d",a[i][j]);
        }
        printf("\n");
    }
}
