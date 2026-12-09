/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
struct data{
    int id,ms;
    char name[20];
};

int main()
{
   struct data s[2];
   int i;
   for(i=0; i<2; i++)
   {
       scanf("%d",&s[i].id);
       scanf("%s",&s[i].name);
       scanf("%d",&s[i].ms);
   }
   printf("id\tname\tmonthlysalary\tannualsalary\t\n");
   for(i=0; i<2; i++)
   {
       printf("%d\t",s[i].id);
       printf("%s\t",s[i].name);
       printf("%d\t",s[i].ms);
       printf("%d\t",s[i].ms*12);
       printf("\n");
   }


    return 0;
}
