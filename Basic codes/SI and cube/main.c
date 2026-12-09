#include <stdio.h>
#include <stdlib.h>



    float simple(int p , int r , int t){
    return (p*r*t)/100.0;
    }
    int cube(int x){
    return x*x*x;
    }
    int main(){
    printf("%f\n",simple(3,4,5));
    printf("%d",cube(4));
    return 0;
    }




