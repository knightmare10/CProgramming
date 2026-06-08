//Greater than operator using float
#include<stdio.h>
int main(){
    float a,b;
    printf("Enter the first Number:");
    scanf("%f",&a);
    printf("Enter the second number");
    scanf("%f",&b);

    if(a>b){
        printf("The first number is greater than the second number");
    }else{
        printf("The first number is not greater than the second number");
    }
    return 0;

}
