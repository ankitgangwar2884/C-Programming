#include<stdio.h>
int main()
{
    int n;
    printf("enter a value of n:");
    scanf("%d", &n);
    if(n>=90 && n<=100)
    {
        printf("A grade");
    }
    else if(n>=80 && n<=90)
    {
        printf("B grade");
    }
    else if(n>=70 && n<=80)
    {
        printf("c grade");
    }
    else if(n>=60 && n<=70)
    {
        printf("d grade");
    }
    else if(n>=50 && n<=60)
    {
        printf("e grade");
    }
    else
    {
        printf( "fail");

    }
    return 0;

}