//checking the number zero or not using logical not operator
#include<stdio.h>
int main(){
    int n;
    
    printf("Enter the number:",n);
    scanf("%d",&n);

    if(!n){
        printf("the number is zero");
    }else{
        printf("the number is not zero");
    }
    return 0;
}