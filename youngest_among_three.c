#include<stdio.h>
int main(){
    int a;
    printf("Enter the age of Ram : ");
    scanf("%d",&a);
     int b;
    printf("Enter the age of Shiyam : ");
    scanf("%d",&b);
     int c;
    printf("Enter the age of Ajay : ");
    scanf("%d",&c);
    if(a<b && a<c){
    printf("Ram is youngest than other");
    }
    if(b<a && b<c){
    printf("Shiyam is youngest than other");
    }
    if(c<b && c<a){
    printf("Ajay is youngest than other");
    }
    return 0;
}