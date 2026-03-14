#include<stdio.h>
int main(){
    int n;
    printf("Enter number which table you want : ");
    scanf("%d",&n);
    for(int i=n; i<=n*10 ;i = i+n){
    printf("The table %d is :%d\n",n,i);
    }
    printf("\n");
    return 0;

}