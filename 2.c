#include<stdio.h>

int main(){
    int num;
    for(int i=1;i<8;i++){
        printf("%d",i);
        for(int j=1;j<8;j++){
            printf("enter 0 to ext");
            scanf("%d",&num);
            if(num==0){
                goto end;
            }
        }
    }
    end:
    
    return 0;
}