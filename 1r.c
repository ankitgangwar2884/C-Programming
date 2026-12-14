#include<stdio.h>
int main()
{
    double x1,x2,x3,y1,y2,y3;
    double m1,m2;
    printf("enter point of a(x1,y1)\n");
    scanf("%1f %1f", &x1,&y1);
    printf("enter point of b(x2,y2)\n");
    scanf("%1f %1f", &x2,&y2);
    printf("enter point of c(x3,y3)\n");
    scanf("%1f %1f", &x3,&y3);

    m1=(y2-y1)/(x2-x1);
    m2=(y3-y1)/(x3-x1);
    if(m1==m2)
    {
        printf("all three point fall on one straight line ");
    }
    else
    {
        printf("points do not fall on one straight line");
    }
    return 0;

}