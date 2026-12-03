#include<stdio.h>

int main(){
int i;
    for(int i=0;i<15;i++){
        if(i==5){
        continue;//exit is loop now
    }
        printf("%d",i);
    }
    printf("This loop is done");
    return 0;
}