// Napisati program koji učitava pozitivan ceo broj n i
// n puta ispisuje tekst:
// "Ovaj tekst je ispisan n puta".

#include <stdio.h>
int main () {
    int n;
    scanf("%d", &n);

    int i = 0;

    while (n >= i) {
        printf("Ovaj tekst je ispisan %d puta\n", i);
        i++;
    }

    return 0;
}