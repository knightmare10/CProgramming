// #include<stdio.h>
// int main(){

//     for(int  i=1;i<=10;i++){
//         if(i==5){
//             break;
//         }
//         printf("%d ", i);
//     }
//     return 0;
// }

//break statement using for and while loop

#include<stdio.h>
int main(){
    printf("break statemnt using for loop \n");
    for(int i=1;i<5;i++){
        if(i==3){
            break;
        }
        else{
            printf("%d ", i);
        }

    }
    


    printf("\n break statemnt using while loop \n");
    int i=1;
    while (i<=5)
    {
        if(i==3){
            break;
        }
        else{
            printf("%d ",i);
            i++;
        }
        
    }
   
    return 0;
}