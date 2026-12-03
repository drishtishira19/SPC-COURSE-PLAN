#include<stdio.h>

int main(){
    int units,fixed_charge=100,chargeperunit=6,bill;
    scanf("%d",&units);
bill=units*chargeperunit+fixed_charge;
printf("%d",bill);
    return 0;
}