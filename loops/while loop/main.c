#include <stdio.h>
#include <stdlib.h>

int main()
{
 int username=1001;
 int password=9000;
 int u,p;
 while (1)
    {
        printf("\n");
       printf("enter username : ");
       scanf("%d",&u);
       printf("enter your pass : ");
       scanf("%d",&p);
    if (username==u && password==p)
        {
    printf("congo you logged in..");
    break;
        }
    else
        {
       printf("sorry wrong pass and usname");
        }
    }
    return 0;
}
