#include <stdio.h>
#include <stdlib.h>

int main()
{ int option;
    printf("choose any option : ");
    scanf("%d",&option);
    switch(option){
case 1:
    printf("add");
    break;
case 2:
    printf("sub");
    break;
    }
    return 0;
}
