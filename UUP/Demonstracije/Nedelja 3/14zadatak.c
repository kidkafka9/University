//
// Napisati program kojim se određuje broj završnih nula u N!
//

#include <stdio.h>

int main(void) {
    int n;

    printf("Unesite N: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Neispravan unos.\n");
        return 1;
    }

    int nule = 0;

    for (int i = 1; i <= n; i++) {
        int broj = i;
        while (broj % 5 == 0) {
            nule++;
            broj /= 5;
        }
    }

    printf("Broj zavrsnih nula u %d! je %d\n", n, nule);
    return 0;
}
