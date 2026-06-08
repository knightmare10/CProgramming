/*program 24(write a program to read the numbers until -1 is encountered.Also 
count the negative,positive and zero entered by users)*/
#include<stdio.h>
int main(){
    int negative=0,positive=0,zero=0;
    int num;

    printf("\n Enter -1 to exits....");
    printf("\n \n Enter the number :");
    scanf("%d",&num);

    while(num!=-1)
    {
        if(num>0){
            positive++;
        }
        else if(num<0){
            negative++;
        }
        else{
            zero++;
        }
        printf("\n \n Enter any number: ");
        scanf("%d",&num);
    }
    printf("\n Count of positive numbers entered=%d",positive);
    printf("\n Count of negative numbers entered=%d",negative);
    printf("\n Count of negative numbers entered=%d",zero);
    return 0;
}