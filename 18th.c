#include<stdio.h>
#include<math.h>
int main(){
    float p,r,t,CI,amount;
    scanf("%f %f %f %f",&p,&r,&t);
    amount= p * pow((1+r/100),t);
    CI=amount-p;
    printf("%f",CI);

    return 0;
}