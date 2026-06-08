//logical or operator
#include<stdio.h>
int main(){
    int s,c;
    printf("Enter the number s:");
    scanf("%d",&s);

    printf("Enter the number of c:");
    scanf("%d",&c);

    if(s>0||c>0){
        printf("BOth values are greater than zero");
    }else{
        printf("Both values are less than zero");
    }
    return 0;
}