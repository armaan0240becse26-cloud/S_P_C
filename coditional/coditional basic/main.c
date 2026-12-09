#include <stdio.h>
#include <stdlib.h>

int main()
{
    int num;
    printf("enter the number : ");
    scanf("%d",&num);
    if(num%3 == 0 && num%5==0){
        printf("yes");
        }else{
            printf("no");

        }

    return 0;
}
//short form of this uppar code
int main(){
int num;
    printf("enter the number : ");
    scanf("%d",&num);
    char *result=(num%3==0 && num%5==0)?"yes" : "no"
    printf("%s",result);
    return 0;
    }
