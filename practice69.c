//function exammple
#include<stdio.h>
int sum(int ,int );// function prototype


//{inside function defination there are (function parameter int x and y are parameter ),(and there are function body this function body are in '{}' barckets ),(and last there are return value)}


int sum(int x,int y){// function defination
    int sum;  
    sum=x+y;
    return x+y;
}
int main(){
    int res=sum(4,5);//function call
    printf("res=%d",res);
    return 0;
}