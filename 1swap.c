#include<stdio.h>
int main()
{
    int a,b,c;
    printf("enter the value of a\n");
    scanf("%d", &a);
    printf("enter the value of b\n");
    scanf("%d", &b);
    c=a;
    a=b;
    b=c;
    printf("value of a %d\n", a);
    printf("value of b %d\n", b);
    return 0;
    


}