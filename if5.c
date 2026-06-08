//if else program 4
#include<stdio.h>
int main(){
    char ch;
    printf("enter the character :");
    scanf("%c",&ch);

    if(ch>='a' && ch<='z'){
        printf("The character is %c",(ch-32));
    }
    else{
        printf("The character is %c",(ch+32));
    }
    return 0;
}