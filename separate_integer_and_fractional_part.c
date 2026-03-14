#include<stdio.h>
int main(){
    float x;
    printf("Enter the value of x : ");
    scanf("%f",&x);
    int y = x;
    printf("The value of y is : %d\n",y);
    float z;
    z = x - y;
    printf("The float value is :%f",z);
    return 0;
}