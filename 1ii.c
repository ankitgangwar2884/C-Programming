#include<stdio.h>
int main()
{
    int i,n;
    int a=3;
    printf("enter n:");
    scanf("%d", &n);
    for(i=1; i<=n; i++)
    {
        printf("%d\n", a);
        a=a*4;
    }
    return 0;
    
}