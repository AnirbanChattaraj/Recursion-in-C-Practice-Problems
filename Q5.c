//Factorial of a number (N!)
//Input: 5 → Output: 120
#include<stdio.h>
int fact(int x){
    if (x==0||x==1)
    {
        return 1;
    }
    return x * fact(x-1);
    
}
int main(){
    int n;
    printf("Enter your number:");
    scanf("%d",&n);
    printf("%d", fact(n));
    return 0;
}