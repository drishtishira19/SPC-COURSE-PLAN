#include<stdio.h>

int main(){
    float cm,meter,km;
    printf("Enter length in centimeters:");
    scanf("%f",&cm);
    meter = cm / 100.0;
    km = cm / 1000.0;
    printf("%f %f",meter,km);

    return 0;
}