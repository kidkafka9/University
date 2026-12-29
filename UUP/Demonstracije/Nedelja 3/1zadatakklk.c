// [Prvi kolokvijum 2022/23 - Grupa 4 - 1. zadatak]
// Napisati funkciju pom(int arg, int n)
// koja za prosleđeni broj i vrednost n vraća zbir prvih n delilaca
// tog broja. Ako broj ima manje od n delilaca vratiti zbir svih.
// Primeniti funkciju pom za n=3, na sve brojeve iz intervala
// koji unosi korisnik i ispisati rezultate.
// Primer: Ulaz: 12 23
// Izlaz: 6 14 10 9 7 18 6 20 7 11 14 24

#include <stdio.h>
int pom (int arg, int n) {
    int suma = 0;

    for (int i=1; i<=arg; i++) {
        suma += i;
        n--;

        if (n == 0)
            break;
    }
}

int main () {
    int a, b;
    scanf("%d %d", &a, &b);

    for (int i=a; i<=b; i++) {
        printf("%d ", pom(i, 3));
    }

    return 0;
}