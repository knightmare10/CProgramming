// this is the 1st posible way 

// #include<stdio.h>
// #include<string.h>
//  struct student{
//     int id;
//     char name[50];
//  }; 

//  int main(){
//      struct student a;
//     a.id=100;
//    strcpy(a.name,"rahul");

//     printf("id %d\n",a.id);
//     printf("name %s\n",a.name);
//      return 0;
//  }

// this is the 2ns possible way

// #include<stdio.h>
// #include<string.h>
// struct student{

//     int id;
//     char name[50];
// };
// int main(){
//     struct student s1={100,"rahul"};
//     printf("id %d\n",s1.id);
//     printf("name %s\n",s1.name);
//     return 0;
// }

// using pointer
#include<stdio.h>
struct student{
    int id;
    char *name;

};
int main(){
    struct student a1;
    a1.id=100;
    a1.name="rahul";

    printf("id %d\n",a1.id);
    printf("name %s\n",a1.name);

    return 0;
}