#include<stdio.h>

int main(){
    int a = 4;
    int b = 3;
    int c;
    
    c = a + b;
    printf("The value of a is %d ,the value of b is %d and sum is %d\n",a,b,c);
    // modulus operators is used to get the remainder
// remainder = a % b;
//     printf("remainder is equal to %d" ,remainder);
printf("remainder is %d",a%b);
//This doesnot work for exponentiation in c
//int d = a^b;
    return 0;
}