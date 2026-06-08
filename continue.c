// #include<stdio.h>
// int main(){
//     for(int i=1;i<=5;i++){
//         if(i==2){
//             continue;
//         }
//         printf("%d",i);
//     }
//     return 0;

// }

//odd even using continue statement
#include<stdio.h>
int main(){
    int n=1;
    while(n<=10){
        // if(n%2==0){
        //     n++;
        //     continue;
            
        // }
        if(n%2!=0){
            n++;
            continue;
        }
        printf("%d",n);
        n++;
    }
    return 0;
}