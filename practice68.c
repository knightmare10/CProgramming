//find who is eligible for vote using function
#include<stdio.h>
void age(){
    int age;
    printf("Enter the age:");
    scanf("%d",&age);
    if(age>=18){
        printf("you are eligible for vote");
    }else{
        printf("You are not");
    }
}
int main(){
    age();
    return 0;
}
