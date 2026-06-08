// progarm 17 find vowel using swiitch case
#include<stdio.h>
int main(){
    char ch;
    printf("Enter any kind of character: ");
    scanf("%c",&ch);
    switch(ch){
        case 'A':
            printf("%c is a vowel\n",ch);
            break;
        case 'a':
            printf("%c is a vowel\n",ch);
            break;
        case 'E':
            printf("%c is a vowel\n",ch);
            break;
        case 'e':
            printf("%c is a vowel\n",ch);
            break;
        case 'I':
            printf("%c is a vowel\n",ch);
            break;
        case 'i':
            printf("%c is a vowel\n",ch);
            break;
        case 'O':
            printf("%c is a vowel\n",ch);
            break;
        case 'o':
            printf("%c is a vowel\n",ch);
            break;
        case 'U':
            printf("%c is a vowel\n",ch);
            break;
         case 'u':
            printf("%c is a vowel\n",ch);
            break;
        default:
            printf("Given character is not a vowel\n");
            break;
    }
    printf("The program is executed properly");
    return 0;
}