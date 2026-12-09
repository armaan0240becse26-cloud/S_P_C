#include <stdio.h>
#include <stdlib.h>

int main()
{ int option,a,b;
printf("press 1: add\n");
printf("press 2: sub\n");
printf("press 3: mul\n");
printf("press 4: div\n");
printf("choose any option : ");
scanf("%d",&option);
printf("\n");
printf("please enter the number : ");
scanf("%d %d",&a,&b);
switch(option)
{
case 1:
    printf("add a and b : %d\n",a+b);
    break;
case 2:
    printf("sub a and b: %d\n",a-b);
    break;
case 3:
    printf("mul a and b: %d\n",a*b);
    break;
case 4:
    printf("div a and b: %d\n",a/b);
    break;
}



    return 0;
}
