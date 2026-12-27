/**
7. Napisati program koji generiše nasumično izabran prirodan broj između 1 i 10,
i od korisnika traži da unosi brojeve sve dok ne unese nasumično generisan broj (pogodi broj).
*/

#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main () {
    int n, k;
    srand (time(0));

    n = rand() % 10 + 1;

    do {
        printf("Unestite broj: ");
        scanf("%d", &k);
    } while (k != n);

    printf("Pogodili ste!\n");
    return 0;
}