//Sum of first N natural numbers
//Input: 5 → Output: 15
#include<stdio.h>
int sum(int x){
    if (x==0)
    {
        return 0;
    }

    return x+ sum(x-1);
}
int main(){
    int n;
    printf("Enter your number:");
    scanf("%d",&n);
    printf("%d",sum(n)) ;
    return 0;
}