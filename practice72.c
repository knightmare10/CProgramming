//pass value example 1
#include<stdio.h>
void func (int val){
   val=5656;
}
int main(){
    int x=1;
    func(x);
    printf("%d",x);
    return 0;
}