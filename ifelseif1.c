//we are checking the tow numbers are equal or greater than or equal using if else-if
#include<stdio.h>
int main(){
    int a,b;
    printf("Enter the numbers:");
    scanf("%d%d",&a,&b);
    if(a==b){
        printf("Both the numbers are equal ...");

    }
    else if(a>b){
        printf("%d is greater than %d",a,b);
    }
    else{

        printf("%d are less than %d",a,b);
    }
    return 0;
} 