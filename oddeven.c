#include<stdio.h>
int main(){
    int n;
    printf("enter the number of n:");
    scanf("%d",&n);
    
    if(n%2==0){
        printf("the output is even number");
    }
    if(n%2!=0){
        printf("the output is odd number");
    }
    return 0;
}