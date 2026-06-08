//program12
#include<stdio.h>
int main(){
    int num1,num2,num3;

    printf("Enter the num1 value:");
    scanf("%d",&num1);
    
    printf("Enter the num2 value:");
    scanf("%d",&num2);

    printf("Enter the num3 value:");
    scanf("%d",&num3);

    if(num1>num2){
        printf("%d is greater than %d and %d",num1,num2,num3);
    }
    else if(num2>num3){
        printf("%d is greater than %d and %d",num2,num3,num1);
    }
    else if(num3>num1){
        printf("%d is greater than %d and %d",num3,num1,num2);
    }
    else if(num1>num3){
        printf("%d is  greater than %d and %d",num1,num3,num2);
    }
    else{
        printf("%d is greater than %d and %d",num2,num1,num3);

    }
}