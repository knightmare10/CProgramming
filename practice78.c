//calculate the P(n/r)
#include<stdio.h>
int fact(int num);
int main(){
    int n,r;
    float result;

    printf("Enter the value of n:");
    scanf("%d",&n);

    printf("Enter the value of r:");
    scanf("%d",&r);

    result=(float)fact(n)/fact(r);

    printf("\nP(n/r):p(%d/%d)=%0.2f",n,r,result);

    return 0;
}
int fact(int num){
    int i,f=1;
    for(i=num;i>=1;i--){
          f=f*i;
    }
      
        return f;
    
}