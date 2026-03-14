#include<stdio.h>
int main(){
    int n;
    printf("Enter the value : ");
    scanf("%d",&n);
    int sum =0;
    while(n>0){
        int last_digit = n%10;
        sum = sum + last_digit;
        n = n/10;
    
    }
    printf("The sum of given number is : %d",sum);
    int r =0;
    while(sum>0){
    r = r*10;
    r = r + (sum %10);
    sum = sum/10;
    }
   
    printf("\nAnd the reverse value is : %d ",r);
    return 0 ;
}