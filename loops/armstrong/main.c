#include <stdio.h>
#include <stdlib.h>

int main()
{ int n,digit,sum=0;
printf("enter the number to check armstrong : ");
scanf("%d",&n);
int temp=n;
while(temp>0)
{
    digit=temp%10;
    sum=sum+(digit*digit*digit);
    temp=temp/10;
}
if(sum==n)
{
    printf("number is armstrong");
}
else
{
   printf("not");
}

    return 0;
}
