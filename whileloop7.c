//program 25(write a program to calculate the average of numbers entered by users)
#include<stdio.h>
int main(){
    int num;
    int sum=0,count=0;
    float avg;

    printf("Enter any number :");
    scanf("%d",&num);

    while(num<=10){
        count++;
        sum=sum+num;
        printf("Enter any number :");
        scanf("%d",&num);
    }
    avg=(float)sum/count;
    printf("sum=%d\n",sum);
    printf("avg=%0.2f",avg);
    return 0;
}