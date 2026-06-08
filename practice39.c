//range in switch case
#include<stdio.h>
int main(){
    int age;
    printf("Enter the age:");
    scanf("%d",&age);

    switch(age){
        case 60 ... 90:
            printf("this person is a retired and aged person ");
            break;
        case 40 ... 59:
            printf("This person is not that much old  ") ;
            break;
        case 20 ... 39:
            printf("this person is young guy");
            break;
        case  6 ... 19:
            printf("This is a teen guy");
            break;
        case 0 ... 5:
            printf("This is a baaby");
            break;  
        default :
            printf("The person is died");
            break;        
    }
    return 0;
}