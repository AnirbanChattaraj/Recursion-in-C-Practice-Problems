//Count digits in a number
//Input: 12345 → Output: 5
#include<stdio.h>
void count(int x, int c) {
    if (x == 0) {
        printf("Count = %d\n", c);
        return;
    }
    count(x / 10, c + 1);
}
int main() {
    int n;
    printf("Enter your number: ");
    scanf("%d", &n);
    if (n == 0)
        printf("Count = 1\n");
    else
        count(n, 0);
    return 0;
}
