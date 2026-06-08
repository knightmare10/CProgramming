//calculator using switch case
#include<stdio.h>

int main(){
    int a,b;
    char choice;

    printf("Enter the operator:");
    scanf("%c",&choice);

    printf("Enter the two numbers:");
    scanf("%d%d",&a,&b);

    
    switch(choice){
        case '+':
                printf("a+b=%d",a+b);
                break;
        case '-':
                printf("a-b=%d",a-b);
                break;
        case '/':
                printf("a/b=%d",a/b);
                break;
        case '*':
                printf("a*b=%d",a*b);
                break;
        default:
                printf("options are not there");
                break;
    }
    return 0;

}