#include<stdio.h>

int main()
{
    int n;

    printf("enter number : ");
    scanf("%d", &n);

    if(n % 400 == 0)
    {
        printf("year is leap year");
    }
    else if(n % 4 == 0 && n % 100 != 0)
    {
        printf("year is leap year");
    }
    else
    {
        printf("no it isnt a leap year");
    }

    return 0;
}