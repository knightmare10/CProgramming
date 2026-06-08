//addressof operator  usingg int float char 
#include<stdio.h>
int main(){
    int a=10;
    char ch='a';
    float f=40.00;

    printf("the adress of int a is a=%p\n",&a);
    printf("the adress of char ch  is ch=%p\n",&ch);
    printf("the adress of  float f is f=%p",&f);
    return 0;
}