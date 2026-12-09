#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,a=0;
    for(i=0;i<=100;i++)
    {
        if (i%3==0 || i%5==0)
        {printf("%d\n",i);

    a+=i;}
} printf("%d",a);

    return 0; }
