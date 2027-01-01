//
// Napisati program koji učitava ceo broj i ispisuje njegove cifre u obrnutom poretku
// 7654 -> 4567

#include <stdio.h>
int main() {
    int a, poslednji;
    scanf("Unesite ceo broj: %d", &a);

    if (a < 0) {
        printf("-");
    }

    do {
        int cifra = a % 10;
        if (cifra < 0) {
            cifra = -cifra;
        }
        printf("%d", cifra);
        a /= 10;
    } while (a != 0);

    printf("\n");
    return 0;
}