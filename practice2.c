#include<stdio.h>
int main(){
    int a=5,b=5;

    int prefix  =--a;
    printf("after decrement the value of prefix is %d\n",prefix);

    int postfix  =b--;
    printf("after decrement of postfix value is %d\n",postfix);

    return 0;
}