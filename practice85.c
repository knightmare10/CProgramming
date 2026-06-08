//comparing two numbers using call back function
#include<stdio.h>
int comp(int a,int b){
    if(a>b){
        return a;
    }
   
    return b;
}
void max(int(*callback)(int,int),int x,int y){
    int res=callback(x,y);
    printf("given numbers:%d %d",x,y);
    printf("\n%d is a greater",res);
}
int main(){
    int x=10;
    int y=20;
    max(comp,x,y);
    return 0;
}
