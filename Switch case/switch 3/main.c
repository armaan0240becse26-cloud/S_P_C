#include <stdio.h>
#include <stdlib.h>

int main()
{ int option,a=1000,b;
printf("press 1: deposit\n");
printf("press 2: withdraw\n");
printf("press 3: check balance\n");
printf("press 4: exit\n");
printf("select one option : ");
scanf("%d",&option);
printf("how my you want to : ");
scanf("%d",&b);
switch(option)
{
case 1:
    printf("%d\n",a+b);
    break;
case 2:
    printf("%d\n",b-a);
    break;
case 3:
    printf("%d\n",b);
    break;
case 4:
    printf("thanku");
    break;
}
    return 0;
}
