#include<stdio.h>
int main()
{
    double fahrenheit,celsius;
    scanf("%lf",&fahrenheit);
    celsius=(fahrenheit-32)*5/9;
    printf("%lf",celsius);
    return 0;
}