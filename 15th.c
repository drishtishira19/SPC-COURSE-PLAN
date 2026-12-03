#include<stdio.h>

int main(){
    float price,quality,GST,Subtotal;
    float Final_Amount;
    scanf("%f %f",&price,&quality);
    Subtotal=price*quality;
    GST=(18.0/100.0)*Subtotal;
    Final_Amount=Subtotal+GST;
    printf("%f",Final_Amount);



    return 0;
}