//continue statement using character value
#include<stdio.h>
int main(){
    char ch;
    for(ch='A';ch<='E';ch++){
        if(ch=='B'){
            continue;
        }
        printf("%c\n",ch);
    }
    return 0;
}