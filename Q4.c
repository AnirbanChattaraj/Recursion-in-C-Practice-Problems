//Sum of first N natural numbers
//Parameterized Recursion Approach (Tracking Sum in Arguments)
#include <stdio.h>
void sum(int x, int s) {
    if (x == 0) {
        printf("Sum = %d\n", s);
        return;
    }
    sum(x - 1, s + x);
}
int main() {
    int n;
    printf("Enter your number: ");
    scanf("%d", &n);
    sum(n, 0);
    return 0;
}
