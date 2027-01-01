//
// Napisati program kojim se štampaju svi stepeni dvojke
// ne veći od unete vrednosti promenljive granica, koja je veća od 2.
//

#include <stdio.h>
#include <math.h>
int main() {
    int n, stepen=1;
    if ((scanf("%d", &n) != 1) || n < 2) {
        printf("Greska. Broj mora da bude ceo i veci od 2!\n");
        return 1;
    }


    // ako je n 9, stampa se 0, 2, 4, 8
    while (stepen < n) {
        printf("%d ", stepen);
        stepen *= 2;
    }

    return 0;
}