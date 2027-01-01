//
// Napisati program kojim se određuju i ispisuju svi savršeni brojevi od 2 do m.
// Broj je savršen ako je jednak sumi svojih delitelja isključujući njega samog.
// Na primer, 28 je savršen broj, jer je: 28=1+2+4+7+14
//

#include <stdio.h>
int main() {
    int m;
    printf("Unesite m: ");
    if (scanf("%d", &m) != 1) {
        printf("Greska: niste uneli ceo broj.\n");
        return 1;
    }

    // svaki broj od 2 do m
    for (int a = 2; a <= m; a++) {
        int suma = 0; // za svaki novi a mora da se vrati nazad na nula
        // Svaki dellilac a
        for (int i = 1; i < a; i++) {
            if (a%i == 0) {
                suma += i;
            }

        }

        if (a == suma) {
            printf("%d je savrsen broj\n", a);
        }

    }

    return 0;
}