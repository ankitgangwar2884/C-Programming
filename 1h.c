#include<stdio.h>
int main()
{
    int a,b,l,p;
    printf("enter value of a:");
    scanf("%d", &a);

    printf("enter value of b: ");
    scanf("%d", &b);

    a=l*b;
    p=2*(l+b);

    printf("a=%d\n", a);
    printf("p=%d\n", p);
    if(a>p)
    {
        printf("a greater" );
    }
    else
    {
        printf("p greater");
    }
    return 0;
}