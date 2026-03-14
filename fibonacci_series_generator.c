#include<stdio.h>
int main(){
    int n;
    printf("Enter from whcih tem you want the fibonachi series : ");
    scanf("%d",&n);
    int a= 1;
    int b = 1;
    int sum = 1;
    for(int i=1; i<=n-2;i++){
        sum = a+b;
        a = b;
        b = sum;
        printf("The fiboachi series for %d term is : %d\n ",i,sum);
    }
    return 0;
}