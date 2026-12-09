#include <stdio.h>

int main(){
int n;
printf("Enter the number : ");
scanf("%d",&n);
int result = n | (1<<0);
printf("%d",result);
return 0;
}
