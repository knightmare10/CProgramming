//range using switch case 
#include<stdio.h>
int main(){
    int marks;
    printf("Enter the marks:");
    scanf("%d",&marks);

    switch(marks){
        case 90 ... 100:
            printf("Grade is A\n");
            break;
        case 80 ... 89:
            printf("Grade is B\n");
            break;
        case 70 ... 79:
            printf("Grade is C\n");
            break;
        case 50 ... 69:
            printf("Grade is D\n");
            break;
        default:
            printf("Grade is F\n");
            break;
    }
    return 0;
}