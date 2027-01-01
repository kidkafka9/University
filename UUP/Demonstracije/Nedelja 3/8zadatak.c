//
// Napisati program koji učitava cele brojeve sve do unosa broja nula
// i ispisuje proizvod onih unetih brojeva koji su pozitivni.
//

#include <stdio.h>
int main() {
    int a, b=1;
    printf("Unesite brojeve, nula oznacava kraj unosa.\n");

    while (1) {

        scanf("%d", &a);

        if (a==0) {
            break;
        }

        b *= a;

    }

    printf("%d", b);
    return 0;
}