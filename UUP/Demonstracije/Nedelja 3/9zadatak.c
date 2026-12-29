// Napisati program koji pronalazi najveći od
// unetih n celih brojeva.

#include <limits.h>
#include <stdio.h>
int main () {
    int n, a, max = INT_MIN;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        scanf("%d", &a);

        if (a > max) max = a;
    }

    printf("%d\n", max);
}