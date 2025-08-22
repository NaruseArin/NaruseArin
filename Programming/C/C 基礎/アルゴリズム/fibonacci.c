#include<stdio.h>
#include<stdlib.h>

long fibonacci(int n);

int main()
{
    printf("피보나치 수열의 10번째 항 : %ld\n",fibonacci(10));
}
    
long fibonacci(int n) {
    if (n==1 || n==2) return 1;
    return fibonacci(n-1) + fibonacci(n-2);
}