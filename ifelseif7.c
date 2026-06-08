//program14.
#include<stdio.h>
int main(){
    int marks1,marks2,marks3,marks4;
    int total=0;
    float avg=0.0;

    printf("Enter the first marks:");
    scanf("%d",&marks1);

    printf("Enter the second marks:");
    scanf("%d",&marks2);

    printf("Enter the third marks:");
    scanf("%d",&marks3);

    printf("Enter the fourth marks:");
    scanf("%d",&marks4);
    
    total= marks1 + marks2 + marks3 + marks4;
    avg=(float)total/4;

    printf("The total is %d\n",total);
    printf("The avg is %0.2f\n",avg);

    if(avg>=75){
        printf("Distiction");
    }
    else if(avg>=60 && avg<75){
        printf("First DIvision");
    }
    else if(avg>=50 && avg<60){
        printf("Second division");
    }
    else if(avg>=40 && avg<50){
        printf("Third division");
    }
    else{
        printf("Fail");
    }
    return 0;

}