//example of a call back function
#include<stdio.h>
void a(){
    printf("hello i am soumya");
}
void b(void(*ptr)()){
    (*ptr)();
}
int main(){
    void(*ptr)()=&a;
    b(ptr);
    return 0;
}