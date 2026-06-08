//multiple switch case statement
#include<stdio.h>
int main(){
    int a,b;
    printf("Enter the number of a:");
    scanf("%d",&a);

    switch (a)
    {
    case 1:
        printf("The value of case 1=%d\n",a);
        break;
    case 2:
        printf("The value of case 2=%d\n",a);
        break;
    case 3:
        printf("The value of case 3=%d\n",a);
        break;
    default:
        printf("The case 1 is not fulfilled\n");
        break;
    }
    printf("Enter the value of b:");
    scanf("%d",&b);
    switch (b)
    {
    case 4:
        printf("The value of case 4=%d\n",b);
        break;
    case 5:
        printf("The value of case 5=%d\n",b);
        break;
    case 6:
        printf("The value of case 6=%d\n",b);
        break;
    default:
        printf("The second switch is not fulfilled\n");
        break;
    }

    return 0;
}