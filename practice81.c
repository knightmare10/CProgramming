//How can I return multiple values from a function? using structure
#include<stdio.h>
struct a{
    int a;
    char c;

};
struct a func(){
    struct a r;
    r.a=10;
    r.c='A';
    return r;
}
int main(){
    struct a res=func();
    printf("a=%d ,c=%c\n",res.a,res.c);
    return 0;
}