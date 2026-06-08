//program 27 to display the square and cube of first n natural number 
#include<stdio.h>
int main(){
    int i=1,n;
    printf("Enter the value of n: ");
    scanf("%d",&n);

    do{
        printf("\n|\t%d\t|\t%d\t|\t%d\t|",i,i*i,i*i*i);
        i++;
    }while(i<=n);
    return 0;
}