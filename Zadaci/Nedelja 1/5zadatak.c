/**6. Napisati program koji učitava prirodan broj n, a zatim učitava n celih brojeva
i ispisuje broj sa najvećom cifrom stotina. Ukoliko ima više takvih brojeva, ispisati prvi.
Primer:
Ulaz: 3; 1413 5555 712;
Izlaz: 712
*/

#include <stdio.h>
int main () {
    int n; //koliko brojeva treba uneti

    int broj; // neki uneti broj
    int rezultat = 0;  // (prvi) broj sa najvecom cifrom stotina

    scanf("%d", &n);

    for (int brojac = 0; brojac < n; brojac++) {
        scanf("%d", &broj);

        if (brojac == 0 || broj % 1000 / 1000 > rezultat % 1000/1000) {
            rezultat = broj;
        }
    }

    printf("%d\n", rezultat);
    return 0;
}