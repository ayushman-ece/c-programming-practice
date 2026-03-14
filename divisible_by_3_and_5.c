#include<stdio.h>
int main(){
    int n;
    printf("Enter any positive intiger :");
    scanf("%d",&n);
    if(n%5==0 && n%3==0){
        printf("The number %d is divisible by 5 and 3",n);
    }
    else{
         printf("The number %d is not divisible by 5 and 3",n);
    }
    return 0;
}