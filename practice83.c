//How can I return multiple values from a function?using pointer
#include<stdio.h>
int f(int* a,char* b){
    *a=20;
    *b='a';

}
int main(){
    int a;
    char b;
    f(&a,&b);
    printf("a=%d b=%d",a,b);
    printf("\nb=%c",b);
    return 0;
}