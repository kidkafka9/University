// Napisati program koji određuje najveći zajednički delilac
// prirodnih brojeva M i N.

// Euklidov algoritam

#include <stdio.h>
int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    while (a != b) {
        if (a > b)
            a -= b;
        else
            b -= a;
    }

    printf("NZD: %d", a);

    return 0;
}