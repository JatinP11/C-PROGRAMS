#include<stdio.h>

int main()
{
    int n;

    printf("enter number : ");
    scanf("%d", &n);

    if(n % 5 == 0)
    {
        printf("number is divisibe");
    }
    else
    {
        printf("number is not divisible");
    }

    return 0;
}