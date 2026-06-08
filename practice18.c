//Greater than or equal to operator using int value
#include<stdio.h>
int main(){
    int a,b;
    printf("Enter the 1st number: ");
    scanf("%d",&a);
    printf("Enter the 2nd number: ");
    scanf("%d",&b);

    if(a>=b){
        printf("The 1st number is greater than or equal to second number ");
    }
    else{
        printf("The 1st number is less than second number");
    }
    return 0;
}