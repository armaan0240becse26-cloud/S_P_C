#include <stdio.h>
#include <stdlib.h>

int main()
{ int x[5]={1,2,3,4,5},i,n;
scanf("%d",&n);
for(i=0; i<5; i++)
{
    if(x[i]==n)
    {
        printf("found %d at %d",n,i);
    }

}



    return 0;
}
