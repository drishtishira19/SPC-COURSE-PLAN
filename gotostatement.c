#include<stdio.h>

int main(){
    label:
    printf("We are inside label");
    goto end;
    printf("Hello World\n");
    goto label;
    end:
    printf("we are at end");
    return 0;
}