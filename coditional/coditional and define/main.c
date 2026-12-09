#include <stdio.h>
#include <math.h>
#include <ctype.h>
#include <string.h>



int main()
{
printf("%f\n",pow(2,16));
printf("%f\n",fabs(-77));
printf("%f\n",sqrt(125));
printf("%.1f\n",floor(4.5));
printf("%.1f\n",ceil(4.5));

char alpha = 't';
(isupper(alpha)?printf("yes"):printf("no"));
printf("\n");
(islower(alpha)?printf("upper"):printf("lower"));


    return 0;
}
