//progarm 8 (check the number is equal to zero or positive negative)
#include<stdio.h>
int main(){
    int num;
    printf("Enter the number:");
    scanf("%d",&num);

    if(num==0){
        printf("The number is equal to zero");
    }else if(num>0){
        printf("The number is positive ");
    }
    else{
        printf("The number is negative ");
    }
    return 0;
}