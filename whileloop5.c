//program 23(display largest of 5 numbers using terny operator)
#include<stdio.h>
int main(){
    int i=1, large=-32768,num;
    while(i<=5){
        printf("Enter the number : ");
        scanf("%d",&num);
        large =num>large?num:large;
        i++;
    }
    printf("The larges  of five numbers entered is:%d ",num);
    return 0;
}