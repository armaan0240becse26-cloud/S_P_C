#include <stdio.h>
#include <stdlib.h>

int main()
{
   int impid,basicsl,bonusper;
   char nameit;
   scanf("%d%c%d%d",&impid,&nameit,&basicsl,&bonusper);
   int x,y,bonus;
   x = basicsl*bonusper/100;
   y = basicsl+bonus;
   printf("%d",impid);
   printf("%c",nameit);
   printf("%d",basicsl);
   printf("%d",x);
   printf("%d",y);

    return 0;
}
