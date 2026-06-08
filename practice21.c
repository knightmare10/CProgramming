////less than or equal to using float value
#include<stdio.h>
int main(){
    float a,b;
    printf("The 1st number is:");
    scanf("%f",&a);
    printf("The 2nd number is:");
    scanf("%f",&b);
    if(a<=b){
        printf("The 1st number is lesser");
    }
    else{
        printf("The 1st number is greater");
    }
    return 0;
}