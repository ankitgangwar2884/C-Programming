#include<stdio.h>
int main()
{
    int n;
    printf("enter value of n:");
    scanf("%d", &n);
    if(n%5==0 || n%3==0)
    {
        if(n%15!=0)
        {
            printf("divisible by 5 and 3 but not 15");

        }
        else
        {
            printf("not divisible");

        }
    }
        else
        {
            printf("not divisible");
        }
    
    return 0;
}