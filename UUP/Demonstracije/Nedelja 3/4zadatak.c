// Napisati program koji učitava nenegativan ceo broj n
// i izračunava njegov faktorijel.

#include <stdio.h>
int main() {
    int n, rezultat = 1;
    scanf("%d", &n);

    for (int i = 1; i < n; i++) {
        rezultat += rezultat * i;
    }

    printf("%d", rezultat);

    return 0;
}