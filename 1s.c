#include<stdio.h>
int main()
{
    int x,y;
    printf("enter value of x:");
    scanf("%d", &x);
    printf("enter value of y:");
    scanf("%d",  &y);
    if(x==0 && y==00)
    {
        printf("lies on the origin");
    }
    else if(y==0)
    {
        printf("lie on the x-axis");
    }
    else if(x==0)
    {
        printf("lie on the y axis");
    }
    else
    {
        printf("point does not lie on any axis");
    }
    return 0;

}