//greater than operator using int value
#include<stdio.h>
int main(){
    int a,b;
   
    printf("Enter the Frist  number:");
     scanf("%d",&a);

    printf("Enter the second number :");
    scanf("%d",&b);

    if(a>b){
        printf("The first number is greater than the second number");

    }
    else{
        printf("The First number is not greater than second number");
    }
    printf("\n%d",a<b);
    return 0;
}