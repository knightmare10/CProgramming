//printf odd or even using forloop
#include<stdio.h>
int main(){
    int i,m,n;

    printf("Enter any number in m:");
    scanf("%d",&m);

    printf("Enter any number is n");
    scanf("%d",&n);

    for(i=m;i<=n;i++){
        if(i%2==0){
            printf("\n%d The number is even",i);

        }
        else{
            printf("\n%d The number is odd",i);
        }
    }
    return 0;
}