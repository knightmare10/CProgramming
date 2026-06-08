//nested switch statement
#include<stdio.h>
int main(){
    int a=2,b=4;
    

    switch(a){
        case 1:
            printf("the outer switch case 1 value is =%d\n",a);
            break;
        case 2:
            printf("The outer switch case2 value is =%d\n",a);
            break;
        case 3:
            switch(b){
                case 4:
                    printf("the inner switch case 4 value is =%d\n",b);
                    break;
                case 5:
                    printf("the inner switch case 5 value is =%d\n",b);
                    break;
                case 6:
                    printf("the inner switch case 6 value is =%d\n",b);
                    break;
           
            }
             printf("The result came form inner switch\n");

    }
    printf("The result came form outer switch");
    return 0;
}