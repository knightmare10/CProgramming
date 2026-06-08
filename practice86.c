//calculator using callback function 
#include<stdio.h>
int add(int a,int b){
    return a+b;
}
int sub(int a, int b){
    return a-b;
}
int mul(int a,int b){
    return a*b;
}
int div(int a,int b){
    return a/b;
}
void calc(int a ,int b, int(*op)(int,int)){
    printf("%d\n",op(a,b));
}
int main(){
    int n1=10;
    int n2=5;

    printf("Number:%d,%d\n",n1,n2);
    
    printf("sum: ");
    calc(n1,n2,add);

    printf("sub: ");
    calc(n1,n2,sub);

   printf("div: ");
    calc(n1,n2,div);

    printf("mul: ");
    calc(n1,n2,mul);
    
    
    return 0;
}