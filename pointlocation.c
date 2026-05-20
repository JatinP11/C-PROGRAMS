#include<stdio.h>

int main()
{
    int x;
    int y;
    printf("enter val of x : ");
    scanf("%d",x);
    printf("enter val of y : ");
    scanf("%d",y);
    if(y==0 && x==0)
    {
        printf("it is the point of origin");
    }
    else if(x==0)
    {
        printf("lies on y axis");
    }
    else
    {
        printf("lies on x axis");
    }

    return 0;
}