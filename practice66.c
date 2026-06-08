//gobal variable in c function
#include<stdio.h>

    int a,b;//global variable
    int sum(){
        int res;
        res=a+b;
        printf("%d",res);
    }
int main(){
    a=5;
    b=10;
    sum();
    return 0;
}