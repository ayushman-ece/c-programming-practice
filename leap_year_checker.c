#include<stdio.h>
int main(){
    int n;
    printf("Enter any year : ");
    scanf("%d",&n);
    if((n%4 == 0) && (n%100 != 0)){
        printf("The is %d year is a leap year",n);
    }
    else{
        printf("This %d year is not a leap year",n);
    }
    return 0;
}