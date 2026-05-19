#include<stdio.h>

int main()
{
    int sp;
    int cp;
    printf("enter cost price : ");
    scanf("%d", &cp);
    printf("enter sell price : "); 
    scanf("%d", &sp);
    
    if(sp>cp)
    {
        printf("profit");
    }
    else if(sp==cp)
    {
        printf("neither profit nor loss");
    }
    else
    {
        printf("loss");
    }

    return 0;
}