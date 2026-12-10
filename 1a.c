#include<stdio.h>
int main()
{
    float s,p,r,t;
    printf("enter the value of p,r,t");
    scanf(" %f %f %f",  &p, &r, &t);
    s=(p*r*t)/100;
    printf("%f", s);
    return 0;
}