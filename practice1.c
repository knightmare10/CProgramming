#include<stdio.h>
int main(){
    int a=5,b=5;

    int prefix=++a;
    printf("increment of prefix value is %d\n",prefix);
  
    
    int postfix=b++;
    printf("incrementof postfix value is %d\n",postfix);
   
  

    return 0;
}