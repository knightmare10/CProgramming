//program 20 (calculate the sum of first 1 to 10 numbers)
#include<stdio.h>
int main(){
    int num=1,sum=0;

    while(num<=10){
        sum= sum+num;
        num=num+1;
       

    }
     printf("sum=%d\n",sum);
    printf("While loop is runing properly");
    return 0;

}