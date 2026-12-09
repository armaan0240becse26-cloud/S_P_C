#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL));
    int randomnumber = rand()%6;
    printf("guess a number between 0 to 6 : ");
    int userinput;
    scanf("%d",&userinput);
    if(userinput==randomnumber){
        printf("congo you guessed its right");
    }else{
        printf("sorry it was this %d",randomnumber);

    }
    return 0;
}
