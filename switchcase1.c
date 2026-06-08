#include<stdio.h>
int main(){
    char grade;
    printf("ENter the grade:");
    scanf("%c",&grade);

    switch(grade){
        case 'O':
            printf("Outsanding");
            break;
        case 'A':
            printf("Excellent");
            break;
        case 'B':
            printf("Good");
            break;
        case 'C':
            printf("Fair");
            break;
        case 'F':
            printf("Fail");
            break;
        default:
            printf("Invalid grade");
            break;
    }
    return 0;

}