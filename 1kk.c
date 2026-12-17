#include<stdio.h>
int main()
{
    int i,n;
    float a=100;
    printf("enter value of n:");
    scanf("%d", &n);
    for(i=1; i<=n; i++)
    {
        printf("%f",  a);

        a=a/2;
    }
    return 0;
}