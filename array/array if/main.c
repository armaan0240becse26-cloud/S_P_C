  #include <stdio.h>
#include <stdlib.h>

int main()
{ int array[5]={2,4,33,5,6};
int i;
int max = array[0];
for(i=0; i<5; i++){
    if(max<array[i]){
        max=array[i];
    }
}
printf("%d",max);
    return 0;
}
// for odd elements
