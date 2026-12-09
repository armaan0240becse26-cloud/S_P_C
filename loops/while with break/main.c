#include <stdio.h>
#include <stdlib.h>

int main()
{ int n=0;
  int price,sum=0;
  while(n<5)
    {
    scanf("%d",&price);
    if(price==0)
    {
        break;
    }
    if(price<0)
    {
        n++;
        continue;
    }
    sum=sum+price;
    n++;
  }

printf("%d",sum);
    return 0;
}
