//example of call by reference
#include<stdio.h>
int x=10,y=20;

int fun(int *a,int *b){
    *a=20;
    *b=10;
}
int main(){
    fun(&x,&y);
    printf("x=%d ,y=%d",x,y);
    return 0;
}