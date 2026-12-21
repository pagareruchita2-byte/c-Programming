#include<stdio.h>
int main()
{
    char name_letter;
    int pincode;
    float height;
    double latitude, langitude;

    scanf("%c", &name_letter);
    scanf("%d", &pincode);
    scanf("%f",&height);
    scanf("%lf %lf",&latitude,&langitude);

    printf("Here is what you have entered:\n");
    printf("First letter  in name:%c\n",name_letter);
    printf("Pincode:%d\n",pincode);
    printf("height:%f\n",height);
    printf("location: %lf %lf",latitude,langitude);

    return 0;
}