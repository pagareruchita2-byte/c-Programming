#include<stdio.h>
int main()
{
    int num1,num2,num3;
    float avg;

    printf("enter 3 numbers:\n");
    scanf("%d %d %d",&num1,&num2,&num3);

    avg = (num1+num2+num3)/3;

    printf("avg is %f",avg);
    return 0;
}