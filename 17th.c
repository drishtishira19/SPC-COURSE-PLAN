#include<stdio.h>

int main(){
    int a,b ,c,product,avg,total;
    scanf("%d %d %d",&a,&b,&c);
    product=a*b*c;
    avg=(a+b+c)/3;
    total=a+b+c;
    printf("%d %d %d ",avg,product,total);
    return 0;
}