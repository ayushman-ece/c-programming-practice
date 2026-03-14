#include<stdio.h>
int main(){
    
    for(int i = 0 ;i<=500;i++){
        int n = i;
        int sum =0;
        while(n>0){
            int digit = n %10;
            sum = sum +digit*digit*digit;
            n = n/10;
        }
        if (sum == i){
            printf("%d ",i);
        }
    }
   
    return 0;
}