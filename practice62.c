//calculate the factorial number using forloop
#include<stdio.h>
int main(){
    int n,fact=1;
    printf("Enter the number: ");
    scanf("%d",&n);

    if(n<0){
        printf("The number is not a factorial number %d",fact);
    }
    else{
        for(int i=1;i<=n;i++){
            fact=fact*i;
            
        }
        printf("Factorial number of %d is %d",n,fact);
        
    }
    return 0;
}