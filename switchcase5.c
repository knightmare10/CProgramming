//program 19 (even and odd using switch case)
#include<stdio.h>
int main(){
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);

    switch(num){
        case 1:
        case 3:
        case 5:
        case 7:
        case 9:
            printf("Even number");
            break;
        case 2:
        case 4:
        case 6:
        case 8:
        case 10:
            printf("ODD number");
            break;
        default:
            printf("invalid");

    }
    return 0;
}