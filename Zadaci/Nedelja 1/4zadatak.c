/**
5. Napisati program koji učitava prirodan broj, uklanja sve nule sa njegove desne
strane i ispisuje novodobijeni broj.
Primer: Ulaz: 14000; Izlaz: 14;
*/

#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);

    while (n % 10 == 0) {
        n /= 10;
    }

    printf("%d\n", n);

    return 0;
}