//find older young teen aged people using if else else if 
#include<stdio.h>
int main(){
    int age;
    printf("Enter the age:");
    scanf("%d",&age);

    if(age>=61){
        printf("The person is an old man");
    }
    else if(40>=60){
        printf("The person is now stil young");
    }
    else if(24>=39){
        printf("The person is young" );
    }
    else if(5>=23){
        printf("teen");

    }
    else{
        printf("baby");
    }

return 0;
    
}