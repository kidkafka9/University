//
// Napisati program koji učitava realan broj x
// i pozitivan ceo broj n i izračunava i
// ispisuje sumu S = x + 2 · x^2 + 3 · x^3 + . . . + n · x^n.
//

#include <stdio.h>
#include <math.h>

int main() {
    float x, suma = 0.0, stepen = 1.0;
    int n;
    scanf("%f %d", &x, &n);

    for (int i = 1; i <= n; i++) {
        suma += i*pow(x,i);
    }

    printf("%f", suma);

    return 0;
}