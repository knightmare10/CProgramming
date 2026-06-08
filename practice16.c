//less than operator using int value
#include<stdio.h>
int main(){
    int a,b;
    printf("Enter the 1st number:");
    scanf("%d",&a);
    printf("Enter the second number:");
    scanf("%d",&b);

    if(a<b){
        printf("Less than");
    }
    else{
        printf("Not less than");
    }
    return 0;
}