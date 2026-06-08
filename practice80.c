//sum the series- 1/1!+1/2!+1/3!....1/n!
#include<stdio.h>
int fact(int num);
int main(){
    int n,f,i;
    float result=0.0;
    printf("Enter the value of n:");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        f=fact(i);
        result+=1/(float)f;
    }
    printf("\nThe sum of the series 1/1!+1/2!+1/3!+...=%0.1f",result);
    return 0;

}
int fact(int num){
    int f=1,i;
    for(i=num;i>=1;i--){
        f=f*i;
    }
    return f;
}