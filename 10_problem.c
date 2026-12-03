#include<stdio.h>
int main(){
    int n;
    int i=1;
    int fac =1;
    scanf("%d",&n);
    do{
    fac *= i;
     i++;
    }while(i<=n);
    return 0;
}