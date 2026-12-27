/** 3. Napisati program koji učitava trocifren prirodan broj i proverava da li je srednja cifra
veća ili manja od obe preostale cifre.

Primer:
Ulaz: 253; Izlaz: "Da";
Ulaz: 213; Izlaz: "Da";
Ulaz: 123; Izlaz: "Ne"; */

#include <stdio.h>
int main () {
    int a;
    scanf("%d", &a);

    int sp = a % 10; // poslednja cifra
    int sq = a % 100 / 10 ; //srednja cifra
    int sl = a / 100; //prva cifra

    printf("%d %d %d", sp, sl, sq);

    int vecaOdObe = sq > sp && sq > sl;
    int manjaOdObe = sq < sp && sq < sl;

    if (vecaOdObe || manjaOdObe) {
        printf("Da");
    } else {
        printf("Ne");
    }

    return 0;
}