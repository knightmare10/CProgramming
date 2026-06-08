//call by reference example 2
#include<stdio.h>
void add(int *n);
int main(){
    int num=2;
    printf("\nThe value of the num before calling the function=%d",num);
    add(&num);
    printf("\nThe value of the num after calling the function=%d",num);
    return 0;
}
void add(int *n){
    *n=*n+10;
    printf("\nThe value of the num in calling function=%d",*n);
}