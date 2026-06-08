//odd even using switch case(one more process)
#include<stdio.h>
int main(){
    int num,rem;
    printf("Enter the number: ");
    scanf("%d",&num);
    rem=num%2;

    switch (rem)
    {
    case 0:
        printf("Entered the number is Even number");
        break;
    case 1:
        printf("Entered the number is Odd number");
        break;
    
    default:
        printf("Please check the number that you are entered");
        break;
    }
    return 0;
}