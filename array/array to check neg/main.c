#include <stdio.h>
#include <stdlib.h>

int main()
{ int x[5]={1,2,-3,-4,-5},i,n=0;
for(i=0; i<5; i++)
{
    if(x[i]<0){
        printf("%d",x[i]);
      n++;
    }
}
printf("\n%d",n);
    return 0;
}
