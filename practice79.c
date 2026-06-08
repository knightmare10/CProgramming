//calculate c(n/r)
#include<stdio.h>
int fact(int num){
    int f=1,i;
    for(i=num;i>=1;i--){
        f=f*i;
    }
    return f;
}
int main(){
    int n,r;
    float result;

    printf("Enter the number of n:");
    scanf("%d",&n);

    printf("Enter the number of r:");
    scanf("%d",&r);

    result=(float) fact(n)/(fact(r)*fact(n-r));

    printf("\nc(n/r): c(%d/%d)=%.2f",n,r,result);

    return 0;
}