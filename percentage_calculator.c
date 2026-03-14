#include<stdio.h>
int main(){
    float n =40;
    float m;
    printf("Enter the number less than 40 : ");
    scanf("%f",&m);
    float per;
    per = (m/n)*100;
    printf("The percentage of %f is : %f",m,per);
    return 0;
}