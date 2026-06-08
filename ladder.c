#include<stdio.h>
int main(){
    int day;
    printf("Enter the number of the day :",day);
    scanf("%d",&day);

    if(day==1){
        printf("Monday");
    }
    else if(day==2){
        printf("Tuesday");
    }
    else if(day==3){
        printf("wednesday");
    }
    else if(day==4){
        printf("thursday");
    }
    else if(day==5){
        printf("friday");
    }
    else if(day==6){
        printf("saturday");
    }
    else if(day==7){
        printf("sunday");
    }
    else{
        printf("invalid day");
    }
    return 0;
}