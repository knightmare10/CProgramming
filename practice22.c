//logical and operator

#include<stdio.h>
int main(){
    int age,salary;
    printf("Enter the age:");
    scanf("%d",&age);

    printf("Enter the salary:");
    scanf("%d",&salary);
    if(age>20 && salary>20000){
        printf("You are aligible for loan");
    }
    else{
        printf("You are not eligible for loan");
    }
    return 0;
}