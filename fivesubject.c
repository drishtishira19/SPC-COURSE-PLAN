#include<stdio.h>

int main(){
    float IWT,SPC,FCS,AI,LAC;
  float Total,Avg,Percentage;
  scanf("%f %f %f %f %f",&IWT,&SPC,&FCS,&AI,&LAC);
  Total=IWT+SPC+FCS+AI+LAC;
  Avg=(Total)/5.0;
  Percentage=(Total/500.0)*100.0;
  printf("%.2f %.2f",Total,Percentage);



    return 0;
}