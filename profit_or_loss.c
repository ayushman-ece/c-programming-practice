#include<stdio.h>
int main(){
    int cp;
    printf("Enter the cost price : ");
    scanf("%d",&cp);
    int sp;
    printf("Enter the selling price : ");
    scanf("%d",&sp);
    if(cp>sp){
        int loss  = cp - sp;
        printf("You got loss of : %drs",loss);
    }
    if(cp<sp){
        int profit = sp - cp;
        printf("You got profit if : %drs",profit);
    }
    if(cp == sp){
        printf("You neither got loss neither profit you sell it on price ");
    }
    return 0;

}