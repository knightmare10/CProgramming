//calculate the average of first n natural nnumbers using forloop 
#include<stdio.h>
int main(){
    int i,n,sum=0;
    float avg=0;

    printf("Enter the number:");
    scanf("%d",&n);

    for(i=1;i<=n;i++){
        sum=sum+i;
        avg=(float)sum/n;

    }
    printf("The sum of first n natural number=%d\n",sum);
    printf("The avg of natural number =%0.2f",avg);
    return 0;
}