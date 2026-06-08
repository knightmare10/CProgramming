// example of a int data type

// #include<stdio.h>
// int main(){
//     int num =1;
//      printf("num %d",num);
//     printf("%d",sizeof(num));
//     return 0;
// }

//example of  a short int

// #include<stdio.h>
// int main(){
//     short int a=40000;
//     // printf("a %hd",a);
//     printf("%d",sizeof(a));
//     return 0;
// }

//example of long int

// #include<stdio.h>
// int main(){
//     long int a = 2147483649;
//     // printf(" a %ld", a);
//     printf("%d",sizeof(a));
//     return 0;
// }

//checking positive or negative number

// #include<stdio.h>
// int main(){
//     int n;
//     printf("The value is ",n);
//     scanf("%d",&n);
//     if(n>0){
//         printf("The number is positive");
//     }
//     else if (n<0)
//     {
//         printf("the number is negative");
//     }
    
//     else{
//         printf("the number is zero");

//     }
//     return 0;
// }


//checking the value is odd or even using if else

// #include<stdio.h>
// int main(){
//     int n ;
//     printf("the entered value is ",n);
//     scanf("%d",&n);
//     if(n%2==0){
//         printf("the numbber is odd");

//     }else{
//         printf("the number is even ");

//     }
//     return 0;
// }

//checking odd or even using only if condition

// #include<stdio.h>
// int main(){
//     int n ;
//     printf("the entered value is ",n);
//     scanf("%d",&n);
//     if(n%2==0){
//         printf("the number is odd");
//     }
//     if(n%2==1){
//         printf("the number is even");
//     }
//     return 0;
// }


//max of three integer
// #include<stdio.h>
// int main(){
//     int a,b,c;
//     printf("THe first number is ",a);
//     scanf("%d",&a);
//     printf("The second number is ",b);
//     scanf("%d",&b);
//     printf("The third number is",c);
//     scanf("%d",&c);

//     if(a>b && a>c){
//         printf("the max value is %d",a);
//     }
//     else if(b>a && b>c){
//         printf("the max value is %d",b);
//     }
//     else{
//         printf("the max value is %d",c);
//     }
//     return 100;
// }
#include<stdio.h>
int main()
{
    int a=0,b=0;
    printf("%d ",a&&b);
    a=0;b=10;
    printf("%d ",a&&b);
    a=10;b=0;
    printf("%d ",a&&b);
    a=100;b=100;
    printf("%d ",a&&b);
    return 0;
}
