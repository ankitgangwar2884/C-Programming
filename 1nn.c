#include<stdio.h>
int main()
{
    int n=19325;
    int count=0;
    while(n!=0)
    {
        n=n/10;
        count++;

    }
    printf("digits=%d", count);
    return 0;
}