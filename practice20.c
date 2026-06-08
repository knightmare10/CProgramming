//less than or equal to using int value
#include<stdio.h>
int main(){
    int a,b;
    printf("The 1st number is:");
    scanf("%d",&a);
    printf("The 2nd number is:");
    scanf("%d",&b);
    if(a<=b){
        printf("The 1st number is lesser");
    }
    else{
        printf("The 1st number is greater");
    }
    return 0;
}