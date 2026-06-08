//ternary operator 
#include<stdio.h>
int main(){
    int n;
    char *res;
    printf("Enter the nuber:");
    scanf("%d",&n);
    res=(n%2==0)?"Even":"odd";
    printf("%s",res);
    return 0;

}