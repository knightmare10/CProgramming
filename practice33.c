//if else else if 
#include<stdio.h>
int main(){
    int days;
    printf("Enter the  number 1-7 to find the week:");
    scanf("%d",&days);

    if(days==1){
        printf("monday");
    }
    else if(days==2){
        printf("tuesday");
    }
    else if(days==3){
        printf("wednesday");
    }
    else if(days==4){
        printf("thursday");
    }
    else if (days==5){
        printf("friday");
    }
    else if(days==6){
        printf("saturday");
    }
    else if(days==7)
    {
        printf("sunday");
    }
    else{
        printf("invalid");
    }
    return 0;
}