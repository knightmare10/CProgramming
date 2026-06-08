//find leep year or not
#include<stdio.h>
int main(){
    int year;
    printf("Enter the year:");
    scanf("%d",&year);
    if(year%4==0 && year%100!=0 || year%400==0){
        printf("The year %d is a leep year ",year);
    }
    else{
        printf("The year %d is not a leep year ",year);
    }
    return 0;
}