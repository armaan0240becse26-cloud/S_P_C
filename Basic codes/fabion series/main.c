#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,a=0,b=1,c;
    for(i=0;i<=10;i++)
    {       c=a+b;
            printf("%d\n",c);
            a=b;
            b=c;

    }
    return 0;
}
