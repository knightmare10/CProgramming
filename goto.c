#include<stdio.h>
int main(){
    int n=0;
    if(n==0)
    goto jump_here;
    printf("you r entered %d\n",n);
    jump_here:
    printf("you are in\n");
    return 0;
}