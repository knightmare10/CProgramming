//How can I return multiple values from a function? using array
#include<stdio.h>
int* func(){
   static int arr[2]={10,20};
    return arr;
}
int main(){
    int* arr=func();
    printf("The value of the array is %d %d",arr[0],arr[1]);
    return 0;
}