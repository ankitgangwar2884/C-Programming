#include<stdio.h>
int main()
{
    int n=123456789;
    int sum=0;
    int digit;
    while(n!=0)
    {
        digit=n%10;
        
            if(digit%2==0)
            {
                sum=sum+digit;
            }
    
        n=n/10;
    }
    printf("sum=%d\n", sum);
    return 0;

}