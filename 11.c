#include<stdio.h>

int main(){
    int a,b,c;
    float per;
    int marks;
    scanf("%d %d %d",&a,&b,&c);
    marks=a+b+c;
    per = ((marks)/300.0)*100.0;
    printf("%f\n",per);
    printf("%d\n",marks);
    return 0;
}