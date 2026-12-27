//
// Napisati program koji učitava dan, mesec i godinu sa tastature
// i izračunava koji je naredni datum. Npr. ako se unese datum 02.03.2025,
// treba ispisati datum 03.03.2025; ako se učita 28.02.2024,
// treba ispisati 29.02.2024; ako se učita 31.12.2000,
// ispisuje se 01.01.2001.
// Nije potrebno učitavati cifre 0 i tačke sa konzole,
// samo brojeve datuma.
//

#include <stdio.h>
int main () {
    int dan, mes, god;
    scanf("%d %d %d", &dan, &mes, &god);

    int jePrestupna = ((god % 4 == 0 && god % 100 != 0) || god % 400 == 0);

    switch (mes) {
        case 1: case 3: case 5: case 7: case 8: case 10:
            if (dan == 31) {
                dan = 1;
                mes++;
            }
            else
                dan++;
            break;
        case 2:
            if (dan == 28 && jePrestupna) {
                dan = 1;
                mes++;
            }
            else
                dan++;
            break;
        case 4: case 6: case 9: case 11:
            if (dan == 30) {
                dan = 1;
                mes++;
            }
            else
                dan++;
            break;
        case 12:
            if (dan == 31) {
                dan = 1;
                mes = 1;
                god++;
            }
            else
                dan++;
            break;
    }

    printf("Sledeci dan: %d.%d.%d.\n", dan, mes, god);

    return 0;
}