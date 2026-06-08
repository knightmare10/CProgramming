// find prime number and composite number using do while loop
#include<stdio.h>
int main(){
    int i,num,prime=0,composite=0,flag=0;

    printf("Enter -1 to stop the program\n");
    printf("Enter any number: ");
    scanf("%d",&num);

    do{
        for(i=2;i<num/2;i++){
            if(num%i==0){
                flag=1;
                break;
            }
        }
        if(flag==0){
            prime++;
        }
        else{
            composite++;
        }
        flag==0;
        printf("Enter any number: ");
        scanf("%d",&num);
    }
    while(num!=-1);
        printf("\n count of prime number entered =%d",prime);
        printf("\n count of composite number entered=%d",composite);
    
    return 0;
}