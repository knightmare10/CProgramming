//program 26 calculate the avg of first n numbers
#include<stdio.h>
int main(){
    int i=1,n,sum=0;
    float avg=0;

    printf("Enter the number : ");
    scanf("%d",&n);

    do{
        sum+=i;
        i+=1;
    }while(i<=n);
    avg=(float)sum/n;
    printf("sum=%d\n",sum);
    printf("avg=%0.2f",avg);
    return 0;
}