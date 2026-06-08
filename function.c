
// #include<stdio.h>
// void hello(){
//     printf("practing function in c ");
// }
// int main(){
//     hello();
//     return 0;
// }

//function parameter

#include<stdio.h>
void printval(int num , float dec){
    printf("%d %f\n",num,dec);

}

int main(){
    printval(3,4.5);
    return 0;

}