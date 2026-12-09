#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,i;
 scanf("%d",&n);
int x=0;
 for(i=2; i<=n-1; i++)
 {
  if(n%i==0)
  {
     x=1;
      break;
  }
 }
 if(x==0)
     printf("yes");
     else
        printf("no");
    return 0;
}
