#include<stdio.h>
int main()
{
    int n;
    printf("enter value of n:");
    scanf("%d", &n);
    if ((n%5 || n%3)&& n%15!=0)
    {
        printf("divisible");
    }
    else
    {
        printf("not divisible");
    }
    return 0;
    
    
}