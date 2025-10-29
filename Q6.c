//Power of a number (x^n)
//Input: 2, 3 → Output: 8
#include<stdio.h>
int power(int x,int y){
    if (y==0)
    {
        return 1;
    }
    return x * power(x,y-1);
}
int main(){
    int a,b;
    printf("Enter your base:");
    scanf("%d",&a);
    printf("Enter your exponent:");
    scanf("%d",&b);
    printf("%d",power(a,b));
    return 0;
}