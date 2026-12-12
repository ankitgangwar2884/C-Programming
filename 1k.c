#include<stdio.h>
int main()
{
int a,b,c;
printf("enter value of a,b,c:");
scanf("%d %d %d", &a, &b, &c);
if(a>b && a>c)
{
    printf("a greatest");
}
 else if(b>a && b>c)
{
    printf("b greatest");
}
else
{
    printf("c greatest");
}
return 0;
}

    