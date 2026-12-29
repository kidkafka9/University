// Napisati program kojim se ispituje da li je
// dati prirodan broj N prost.
// Broj je prost ako je deljiv samo sa jedan i sa samim sobom.

#include <stdio.h>
#include <math.h>
int main() {
    int n, jeProst = 1;
    scanf("%d", &n);

    for (int i=2; i<=sqrt(n); i++) {
        if (n % i == 0)
            jeProst = 0;
    }

    if (jeProst)
        printf("Broj je prost.");
    else
        printf("Broj nije prost.");

    return 0;
}