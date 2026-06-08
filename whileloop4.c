//program 21(calculate the sum form m to n)
#include<stdio.h>
int main(){
    int m,n,sum=0;
    printf("Enter the value of m: ");
    scanf("%d",&m);

    printf("Enter the value of n: ");
    scanf("%d",&n);

    while(m<=n){
        sum=sum+m;
        m=m+1;
        
    }
    printf("sum=%d",sum);
    return 0;
}