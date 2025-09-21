#include<stdio.h>

int main()

{
    int p;
    printf("enter how many subject you passed\n");
    printf("enter 1 if you passed maths\n");
    printf("enter 2 if you passed science\n");
    printf("enter 3 if you passed math and science\n");
    scanf("%d", &p);
    if(p==4)
    {
        printf("congratulation you won Rs.45");
    }
    else if (p==2||p==1)
    {
        printf("congratulation you won Rs.15");
    }
    else
    {
         printf("sorry you dont won anithing");
    }


    return 0;
}
