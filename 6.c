#include<stdio.h>
/*
print multiplicatio table of a number entered by the user in pretty from

example:
entre the number you want multiplcation table of:
6

output:
table of 6:
6 * 1 =6
6* 2 =12
6*3 =18
6*4 =24
6*5 =30
6*6 =36
6*7 =42
6*8 =48
6*9 =54
6*10 =60
*/
int main()
{
int n;
printf("enter the number you want multiplication table of:");
scanf("%d", &n);

printf("table of %d:\n",n);
printf("%d*1 =%d\n",n*1);
printf("%d*2 =%d\n",n*2);
printf("%d*3 =%d\n",n*3);
printf("%d*4 =%d\n",n*4);
printf("%d*5 =%d\n",n*5);
return 0;
}