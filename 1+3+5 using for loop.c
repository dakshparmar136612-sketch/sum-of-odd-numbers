#include <stdio.h>

int main() {
    int n, i, sum = 0;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for(i = 1; i <= n * 2; i += 2) {
        sum = sum + i;
    }

    printf("Sum = %d\n", sum);

    return 0;
}
