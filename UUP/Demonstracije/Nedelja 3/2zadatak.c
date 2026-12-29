// Napisati program koji učitava nenegativan ceo broj n
// a potom ispisuje sve cele brojeve od 0 do n.

#include <stdio.h>
int main () {
    int n;
    scanf("%d", &n);

    int i = 0;
    do {
        printf("%d\n", i);
        i++;
    } while (n >= i);

    return 0;
}