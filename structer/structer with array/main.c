#include <stdio.h>
#include <stdlib.h>
struct student {
int rollno;
int marks;
};
int main()
{
    struct student s[3];
int i;
for(i=0; i<3; i++)
{
    scanf("%d",&s[i].rollno);
    scanf("%d",&s[i].marks);

}
for(i=0; i<3; i++)
{
    printf("rollno %d marks %d",s[i].rollno,s[i].marks);
    printf("\n");
}
    return 0;
}
