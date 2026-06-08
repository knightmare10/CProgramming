//Find the biggest of three integers using function
#include<stdio.h>
int num(int a,int b,int c){
    if(a>b && a>c){
        return a;
    }else if(b>c && b>a){
        return b;
    }
    else
    {
         return c;
    }
}
int main(){
    int num1,num2,num3,large;
    printf("Enter the num1:");
    scanf("%d",&num1);

    printf("Enter the num2:");
    scanf("%d",&num2);

    printf("Enter the num3:");
    scanf("%d",&num3);

    large=num(num1,num2,num3);
    printf("The larger number bewteen three is=%d",large);

    return 0;
}
