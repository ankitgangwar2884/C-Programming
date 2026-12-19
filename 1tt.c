#include<stdio.h>
int main()
{
    int n=54321;
    int original=n;
    int r=0;
    int sum;
    while(n>0)
    {
        r=r*10+(n%10);
        n=n/10;

    }
    sum=original+r;
    printf("reverse=%d\n", r);
    printf("sum =%d\n", sum);
    return 0;

}