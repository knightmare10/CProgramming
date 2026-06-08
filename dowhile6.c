//program 30
#include<stdio.h>
int main(){

    int num;
    int positive=0,negative=0;
    int sum_positive=0,sum_negative=0;
    float mean_positive=0,mean_negative=0;

    printf("Enter -1 To exit\n");
    printf("Enter any number:");
    scanf("%d",&num);

    do{
        if(num>0){
            sum_positive+=num;
            positive++;
        }
        else if(num<0){
            sum_negative+=num;
            negative++;
        }
        printf("Enter any number:");
        scanf(" %d",&num);
    }while(num!=-1);

    mean_positive=(float) sum_positive/positive;
    mean_negative=(float) sum_negative/negative;

    printf("Sum of all positive numbers entered=%d\n",sum_positive);
    printf("Mean of all positive numbers entered=%0.2f\n",mean_positive);

    printf("Sum of all negative numbers entered=%d\n",sum_negative);
    printf("Mean of all negative numbers entered=%0.2f\n",mean_negative);

    return 0;

}