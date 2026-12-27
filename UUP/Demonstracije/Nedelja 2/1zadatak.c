//
// Napisati program koji učitava tri cela broja
// i ispisuje zbir pozitivnih.
//

#include <stdio.h>
int main () {
    int a, b, c;
    int zbir = 0;

    scanf("%d %d %d", &a, &b, &c);
    if (a > 0) {
        zbir += a;
    }
    if (b > 0) {
        zbir += b;
    }
    if (c > 0) {
        zbir += c;
    }

    printf("%d", zbir);
    return 0;
}