//relation  operator ussing equal to operator
#include<stdio.h>
int main(){
    int a=10,b=0;
    if(a=b){
        printf("The value of a and b are equal");
    }else{
        printf("The value of a and b are not equal");
    }
   printf("%d\n",a==b);
   printf("%d",a=b);
    return 0;

}