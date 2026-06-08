//if else statement
// write a program to find whether the given number is odd or even number
#include<stdio.h>
int main(){
    int n;
    printf("Enter  the number :");
    scanf("%d",&n);

    if(n%2==0){
        printf("Enter the number is Even number");
    }
    else{
        printf("Enter the number is odd number");
    }
    return 0;
}