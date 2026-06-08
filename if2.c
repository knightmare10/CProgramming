//write a program to determine whether a person is eligible to vote.
#include<stdio.h>
int main(){
    int age;
    printf("Enter the age:");
    scanf("%d",&age);

    if(age>=18){
        printf("the person is eligible to vote");
    }
    return 0;
} 