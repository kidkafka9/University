// Napisati program koji učitava realan broj x
// i ceo broj n i izračunava n-ti stepen broja x.

#include <stdio.h>
#include <math.h>
int main() {
    float x;
    int n;

    scanf("%f %d", &x, &n);
    float rezultat;

    rezultat = pow(x, n);
    printf("%.2f", rezultat);
    return 0;
}