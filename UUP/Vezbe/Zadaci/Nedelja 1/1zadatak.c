/**
1. Napisati program koji učitava ceo broj i proverava da li je paran ili neparan.
*/

#include <stdio.h>
int main () {
    int n;
    scanf("%d", &n);

    if (n % 2 == 0)
        printf("Broj %d je paran", n);
    else
        printf("Broj %d je neparan", n);

    return 0;
}