//call by value example
#include<stdio.h>
int x=10,y=20;

int fun(int x,int y){
    x=20;
    y=10;
   
}
int main(){
    fun(x,y);
     printf("x=%d ,y=%d",x,y);
     return 0;
}