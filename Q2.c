//Print numbers from N to 1
//Input: 5 → Output: 5 4 3 2 1
#include<stdio.h>
void decreasing(int x){
    if (x==0)
    {
        return;
    }
    printf("%d\n",x);
    decreasing(x-1);
    
}
int main(){
    int n;
    printf("Enter your number:");
    scanf("%d",&n);
    decreasing(n);
    return 0;
}