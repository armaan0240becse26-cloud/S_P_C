#include <stdio.h>
#include <stdlib.h>

int main(){
    int x=10;
    int y=5;
    x=x^y;
    y=x^y;
    x=x^y;
    printf("%d %d",x,y);



    return 0;
}
