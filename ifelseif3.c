//program 9
#include<stdio.h>
int main(){
    char ch;
    float salary,bonus,am_to_paid;
    printf("Enter the sex of the emplyoee");
    scanf(" %c",&ch);
    printf("Enter the salary of the emplyoee");
    scanf("%f",&salary);
    if(ch=='m'){
        bonus=0.05*salary;
        printf("slary=%f\n",salary);
        
    }
    else{
        bonus=0.10*salary;
        printf("bonus=%f\n",bonus);
    }
    if(salary<10000){
        bonus+=0.20*salary;
        am_to_paid=salary+bonus;
        printf("Amount to be paid %f\n",am_to_paid);
    }
    
    
    
   
    return 0;

}