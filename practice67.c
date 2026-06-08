//local variable in c function
#include<stdio.h>
void sum(){
    int a=5,b=6;//local  variable
    int res=a+b;
    printf("%d",res);
}
int main(){
    sum();
    return 0;
}