#include<stdio.h>
int main(){
    int r;
    printf("Enter the radius of circle : ");
    scanf("%d",&r);
    float pi = 3.14;
    float  area;
    area = pi*r*r;
    printf("The area of the circle : %f ",area);
    return 0;
}