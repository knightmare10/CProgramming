//for loop
#include<stdio.h>
int main(){

    char name[50];
    printf("Enter the name:");
    scanf("%s",&name);

    for (int i=1;i<=5;i++){
        printf("%s\n",name);
    }

    return 0;
}