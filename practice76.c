//calculate the area of a circle using function
#include<stdio.h>
float cal_area(float r);
int main(){
    float radius,area;

    printf("Enter the radius:");
    scanf("%f",&radius);
    area=cal_area(radius);
    printf("\nArea of the circle with radius %f=%f",radius,area);
    return 0;
}

float cal_area(float radius){
    return(3.14 * radius * radius);
}