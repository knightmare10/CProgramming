//if statement
#include<stdio.h>
int main(){
    int age;
    printf("Enter the age:");
    scanf("%d",&age);

    if(age>18){
        printf("You are Eligible for voting");
    }
    return 0;
}