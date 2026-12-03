#include<stdio.h>
#define PI 3.14159

int main(){
float rad,area,circumference;
scanf("%f",&rad);
circumference=2*PI*rad;
area=PI*rad*rad;
printf("%f %f",circumference,area);
    return 0;
}