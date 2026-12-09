#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x,y,z;
    printf("enter the number : ");
    scanf("%d %d %d" ,&x,&y,&z);
    char *result=(x>y && x>z)?"x is greater":
    (y>x && y>z)?"y is greater":"z is greater";
    printf("%s",result);

    return 0;
}
