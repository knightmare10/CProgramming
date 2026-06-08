//program 29 
#include<stdio.h>
int main(){
    int lowers=0,uppers=0,numbers=0;
    char ch;

    printf("Enter any character:");
    scanf(" %c",&ch);
    do{
        if(ch>='A'&& ch<='Z'){
            uppers++;
        }
        if(ch>='a' && ch<='z'){
            lowers++;
        }
        if(ch>='0' && ch<='9'){
            numbers++;
        }
        printf("\n Enter any chracter.Enter * to exits:");
        scanf(" %c",&ch);
    }while(ch!='*');
    printf("\n Total count of lowercase chractered entered=%d",lowers);
    printf("\n Total count of uppers charactered entered =%d",uppers);
    printf("\n Total count of numbers charactered entered =%d",numbers);
    return 0;

}