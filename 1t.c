#include<stdio.h>
int main()
{
    double a1,b1,a2,b2,a3,b3;
    double m1,m2;
    printf("enter a value of (a1,b1)\n");
    scanf("%f %f", &a1,&b1 );
    printf("enter value of (a2,b2)\n");
    scanf("%f %f", &a2,&b2);
    printf("enter a value of (a3,b3)\n");
    scanf("%f %f", &a3,&b3);

    m1=(b2-b1)/(a2-a1);
    m2=(b3-b2)/(a3-a1);

    if(m1==m2)
    {
        printf("lie on the origin");
    }
    else if (b1==0)
    {
        printf("lie on the x axis");
    }
    else if(a1==0)
    {
        printf("lie on the y axis");
    }
    else
    {
        printf("does not lie any value");
    }
    return 0;
}