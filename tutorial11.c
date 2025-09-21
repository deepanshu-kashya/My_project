#include<stdio.h>

int main()
{
    int age;
    printf("enter your age \n");
    scanf("%d",&age);

    switch (age)
    {
    case 3:
    printf("the age is 3\n");
    //break;
    case 13:
    printf("the age is 13\n");
    //break;
    case 30:
    printf("the age is 30\n");
   // break;
    default:
    printf("agen is not 3,13,30 \n");
        //break;
    }
   
    return 0;
}
