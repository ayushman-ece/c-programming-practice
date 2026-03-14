#include<stdio.h>
int main(){
    int n;
    printf("Enter from whcih term you want the sum : ");
    scanf("%d",&n);


    int i = 1;
    int sum = 0;
    
    while( i <= n){
        if(i%2 == 0){
            sum = sum +i;
   
        }
            i++;
       
    }
    printf("The total sum is : %d ",sum);
    return 0;
}