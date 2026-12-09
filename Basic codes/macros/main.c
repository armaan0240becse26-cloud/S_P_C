#include<stdio.h>
#define Square(x) ((x)*(x))
#define Max(x,y) ((x)>(y)?x:y)
#define Even(x) (x%2==0?printf("even"):printf("odd"))
#define drive(x,y) (x>=18 && y==1?printf("pass"):printf("no pass"))

int main(){

printf("%d\n",Square(2));
printf("%d\n",Max(55,9));
Even(25);
printf("\n");
drive(17,0);
}
