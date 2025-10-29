//Reverse a number
//Input: 123 → Output: 321
#include<stdio.h>
int reverse(int a,int b){
    if (a==0)
    {
       return b;
    }
    return reverse(a/10, b*10+a%10);
}
int main(){
    int n;
    printf("Enter your number:");
    scanf("%d",&n);
    printf("%d",reverse(n,0));
    return 0;
}