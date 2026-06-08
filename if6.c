//program 5(vowel or not)
#include<stdio.h>
int main(){
    char ch;
    printf("Enter the character:");
    scanf("%c",&ch);
    if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||
         ch=='I'||ch=='O'||ch=='U'){
        printf("The character is vowel :%c",ch);
    }
    else{
        printf("The character is not vowel: %c",ch);
    }
    return 0;

}