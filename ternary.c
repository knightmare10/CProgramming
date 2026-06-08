// #include<stdio.h>
// int main(){
//     int a,b,max;
//     printf("The value of a,b is");
//     scanf("%d%d",&a,&b);

//     max=a>b?a:b;
//     printf("larger of %d and %d is %d ",a,b,max);
//     return 0;

// }

#include<stdio.h>
int main(){
    int a,b;
    printf("the value of a and b is :");
    scanf("%d%d",&a,&b);

    if(a>b){
        printf("the higher value is %d",a);
    }else{
        printf("the higher value is %d",b);
    }
    return 0;
}
