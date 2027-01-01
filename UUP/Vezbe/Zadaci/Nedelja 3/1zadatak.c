// Napisati program koji učitava karaktere i ispisuje ih na konzolu,
// samo razmake (' ') menja za donju crtu ('_').
// Primer: Ulaz: The quick brown fox jumped over the lazy dog.
// Izlaz: The_quick_brown_fox_jumped_over_the_lazy_dog.

#include <stdio.h>
int main() {
    char c = getchar();

    while (c != '\n') {
        if (c == ' ') {
            putchar('_');
        } else {
            putchar(c);
        }
        c = getchar();
    }

    return 0;
}