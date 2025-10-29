//Print numbers from 1 to N
//Input: 5 → Output: 1 2 3 4 5
#include<stdio.h>
void increasing(int x){
    if (x==0)
    {
        return;
    }
    increasing(x-1);
    printf("%d\n",x);
}
int main(){
    int n;
    printf("Enter your number:");
    scanf("%d",&n);
    increasing(n);
    return 0;
}