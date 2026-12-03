#include<stdio.h>

int main(){
    float basic_salary,HRA,DA,gross_salary;
scanf("%f",&basic_salary);
HRA=(20.0/100.0)*basic_salary;
DA=(10.0/100.0)*basic_salary;
gross_salary=basic_salary+HRA+DA;
printf("%.2f",gross_salary);
    return 0;
}