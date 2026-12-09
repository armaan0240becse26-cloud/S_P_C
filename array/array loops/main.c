#include <stdio.h>
#include <stdlib.h>

int main()
{
    int stumarks[3];
    int i;
    for(i=0; i<3; i++){
        printf("enter the student %d element marks",i);
        scanf("%d",&stumarks[i]);
    }

int sum=0;
for(i=0; i<3; i++){
    sum+=stumarks[i];
}
printf("%d\n",sum);
    return 0;
}
