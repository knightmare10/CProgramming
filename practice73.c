//call by value ex 3
#include<stdio.h>
void add(int n);
int main(){
    int num=2;
    printf("\n The value of num before calling the function=%d",num);
    add(num);
    printf("\n The value of num berofe calling the function=%d",num);
    return 0;
}
void add(int n){
    n=n+10;
    printf("\n The value of num is called function=%d",n);
}