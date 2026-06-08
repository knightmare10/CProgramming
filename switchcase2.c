//switch case without using break statement
#include<stdio.h>
int main(){
    int option=1;
    switch(option){
        case 1:
            printf("Option 1\n");
        case 2:
            printf("Option 2\n");
        case 3:
            printf("Option 3\n");
        default:
            printf("default");
    }
    return 0;
}