//predefined identifier (__func__) in c
// example 1
#include<stdio.h>
void foo(){
    printf("%s",__func__);
}
void boo(){
    printf("%s",__func__);
}
int main(){
    foo();
    boo();
    return 0;
}