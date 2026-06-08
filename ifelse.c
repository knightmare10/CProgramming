// #include<stdio.h>
// int main(){
//     int i=10;
//     if(i>20){
//         printf("you can vote");
//     }
//     else{
//         printf("you can not vote ");
//     }
//     return 0;
// }

// odd even by using if else-
#include <stdio.h>
int main(){
    int n;
    printf("enter the number n:");
    scanf("%d",&n);

    if(n%2==0){
        printf(" the number is even number ");
    }
    else{
        printf(" the number is odd number");

    }
    return 0;
}