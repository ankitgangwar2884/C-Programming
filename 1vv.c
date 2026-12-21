#include<stdio.h>
int main()
{
    int n=8;
    int a=1,b=1,sum=0;

    if(n==1||n==2)
    {
        printf("%dth fibonacci=1", n);
        return 0;

    }
    for(int i=3; i<=n; i++)
    {
        sum =a+b ;
        a=b;
        b=sum;

    }
    printf("dth fibonacci=%d", n,sum);
    return 0;
}