#include<stdio.h>

int main(){
    int hours,min,sec;
    scanf("%d",&sec);
    hours=sec/3600;
    min=sec%3600/60;
    sec=sec-((hours*3600)+(min*60));
    printf("%d %d %d",hours,min,sec);
    return 0;
}