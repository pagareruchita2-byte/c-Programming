#include<stdio.h>
int main()
{
    float principleamount,rateofintrest,time,simpleintrest;
    scanf("%f %f %f", &principleamount, &rateofintrest, &time);

    simpleintrest = (principleamount * rateofintrest * time) / 100;

    printf("simple intrest is %g\n",simpleintrest);
    return 0;
}