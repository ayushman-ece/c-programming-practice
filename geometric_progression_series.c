#include<stdio.h>
int main(){
    int n;
    printf("Enter from which term you want the GP : ");
    scanf("%d",&n);
    int a= 100;
       printf("The gp from %d term are : ",n);
    for(int i =0 ;i<=n;i++){
        printf("%d ",a);
        a = a/2;
    }
    return 0;
}