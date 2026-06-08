//Less than operator using float value
#include<stdio.h>
int main(){
    float a,b;
    printf("Enter the 1st number: ");
    scanf("%f",&a);
    printf("Enter the 2nd number: ");
    scanf("%f",&b);

    if(a<b){
        printf("Less than");
    }
    else if(a==b)
    {
        printf("hi\n");
    }
    else{
        printf("Not less than");
    }
    return 0;
}