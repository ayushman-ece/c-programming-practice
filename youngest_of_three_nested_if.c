#include<stdio.h>
int main(){
    int a;
    printf("Enter the age of Ram : ");
    scanf("%d",&a);
      int b;
    printf("Enter the age of Shyam : ");
    scanf("%d",&b);
      int c;
    printf("Enter the age of Ajay : ");
    scanf("%d",&c);
    if(a<b ){
        if(a<c)
        printf("Ram is youngest from others ");
    
    else
        printf("Ajay is youngest than others ");
    }
    else{
    if (b<c)
        printf("Shiyam is youngest than other");
        else
        printf("Ajay is youngest than others");
    }
    return 0;
    
}