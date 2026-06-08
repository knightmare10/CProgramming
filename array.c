// //Accessing array element
// // #include<stdio.h>
// // int main(){
// //     int arr[5]={5,6,7,8,9};

// //     printf("%d\n ",arr[1]);
// //     printf("%d\n ",arr[0]);
// //     printf("%d\n ",arr[4]);

// //     return 0;


// // }

// //update array element

// // #include <stdio.h>
// // int main(){
// //     int arr[4]={1,2,3,4};

// //     arr[0]=0;
// //     printf("%d",arr[0]);
// //     return 0;
// // }


// //c array  traversal

// // #include<stdio.h>
// // int main(){
// //     printf("print the array in an accending  order \n");
// //     int arr[5]={1,2,3,4,5};
// //     for(int i=0; i<5; i++){
// //         printf("%d ",arr[i]);
// //     }
// //     printf("\n");
// //     printf("print the array value on decending value\n");
// //     for(int i=4;i>=0;i--){
// //         printf("%d ",arr[i]);
// //     }
// //     return 0;
// // }


// //array size searching

// // #include<stdio.h>
// // int main(){
// //     int arr[]={1,2,3,4,5};
// //     printf("the size of the array is %d",sizeof(arr)/sizeof(int));
// //     return 0;
// // }

// //array fixed size searching

// #include<stdio.h>
// int main(){
//     int arr[]={1,2,3,4,5};
//     printf("THe size of the array before increasing %d",sizeof(arr)/sizeof(int));
//     printf("\n");
//     arr[6];
//     printf("the size of the array after increasing %d",sizeof(arr)/sizeof(int));
//     return 0;
// }


// example of an 2d array
// #include<stdio.h>
// int main(){
//     int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
//     for(int i=0; i<3; i++){
//         for(int j=0; j<3; j++){
//             printf("arr[%d][%d]: %d\n",i,j,arr[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }


//example of 3d array
// #include<stdio.h>
// int main(){
//     int arr[3][3][2]={{{1,2},{3,4},{5,6}},
//                     {{7,8},{9,10},{11,12}},
//                     {{13,14},{15,16},{17,18}}};
//     for(int i=0;i<3;i++){
//         for(int j=0;j<3;j++){
//             for(int k=0;k<2;k++){
//                 printf("arr[%d][%d][%d]:%d\n",i,j,k,arr[i][j][k]);
//             }
           

//         }
//          printf("\n");
//     }
//     return 0
// }

//combine 2d array and 3d array in one code
// #include<stdio.h>
// int main(){
//     int arrtwo[2][2]={ {1,2},{3,4} };
//     int arrthree[2][2][2]={ 
//         {{1,2},{3,4}},
//         {{5,6},{7,8}},
//         };

//     printf("printing a 2d array : \n");
//     for (int i=0;i<2;i++){
//         for(int j=0;j<2;j++)
//         printf("%d ",arrtwo[i][j]);
//         printf("\n");
//     }
//     printf("\n");


//     printf("printing 3d array : \n");
//     for(int i=0;i<2;i++){
//         for(int j=0;j<2;j++){
//             for(int k=0;k<2;k++){
//                 printf("%d ",arrthree[i][j][k]);
                
//             }
            

//         }
//         printf("\n");
//     }
//     return 0;
// }

//partical  Initialization in array
//  

// Initialization to 0
#include<stdio.h>
int main(){
    int arr[2][3]={0};
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++)
        printf("%d",arr[i][j]);
        printf("\n");
    }
    return 0;
}