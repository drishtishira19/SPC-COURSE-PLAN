#include<stdio.h>

int main(){
    int a,b;
    int quotient,rem;
    scanf("%d %d",&a,&b);
    quotient=a/b;
    rem=a%b;
    printf("%d %d",quotient,rem);
    
    return 0;
}