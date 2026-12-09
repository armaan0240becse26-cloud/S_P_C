#include<stdio.h>
int main(){
    float salary;
    int years;
    int rating;
    printf("enter your basic salary : ");
    scanf("%f",&salary);
    printf("enter number of years you worked");
    scanf("%d",&years);
    printf("enter your rating 1 to 10");
    scanf("%d",&rating);
    float allowance = salary*0.20;
    float gross = salary+allowance;
    gross+=500;


return 0;
}
