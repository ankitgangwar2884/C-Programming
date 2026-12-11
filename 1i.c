#include<stdio.h>
int main()
{
    int a;
    printf("enter value of a:");
    scanf("%d", &a);
    
    if(a>99 && a<1000 )
    {
        printf("three digit number");

    }
    else
    {
        printf("not three digit number");
    }
    return 0;
}