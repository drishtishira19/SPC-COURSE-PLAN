//Simple Interest
#include<stdio.h>

int main(){
    float p;
    float t;
    float SI,r;
    scanf("%f %f %f",&p,&r,&t);
    SI=(p*r*t)/100.0;
    printf("%f",SI);
    return 0;
}