#include<stdio.h>
int main(){
    int a;
    printf("Enter first value : ");
    scanf("%d",&a);
    int b;
    printf("Enter first value : ");
    scanf("%d",&b);
    int c;
    printf("Enter first value : ");
    scanf("%d",&c);
    int d;
    printf("Enter first value : ");
    scanf("%d",&d);
    if(a>b && a>c && a>d){
        printf("A is greater than others");
    }
    if(b>a && b>c && b>d){
        printf("B is greater than others");
    }
    if(c>b && c>a && c>d){
        printf("C is greater than others");
    }
    if(d>b && d>c && d>a){
        printf("D is greater than others");
    }
    return 0;
}