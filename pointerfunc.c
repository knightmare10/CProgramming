//basic pointer program
// #include<stdio.h>
// int main(){
//     int a=10;
//     int *ptr=&a;
//     printf("%d",ptr);
//     return 0;

// }

//pointer post increment and drecremment
// #include<stdio.h>
// int main(){

//     int a=5;
//     int *ptr=&a;

//     printf("%u\n",ptr);

//     ptr++;
//     printf("%u\n",ptr);

//     ptr--;
//     printf("%u\n",ptr);

//     float b=5.0;
//     float *p=&b;
//     printf("%u\n",p);

//     p++;
//     printf("%u\n",p);
//     p--;
//     printf("%u\n",p);

// }

//addition integer to pointer
// #include<stdio.h>
// int main(){
//     int a=10;
//     int *p;
//     p=&a;
//     printf("the value of p before adding a %p\n",p);
//     p=p+a;

//     printf("the value of p after adding a %p\n",p);
//     return 0;

// }

//subtraction integer to pointer
#include<stdio.h>
int main(){
    int a=10;
    int *ptr;
    ptr=&a;
    printf("the value of p before subtracting a %p\n",ptr);
    ptr=ptr-a;
    printf("the value of p after subtarcting a %p\n", ptr);
    return 0;
}