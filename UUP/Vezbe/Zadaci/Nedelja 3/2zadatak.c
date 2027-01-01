// Napisati program korišćenjem while petlje koji iz ulaznog
// niza karaktera izbacuje sva dupla slova,
// odnosno ako dva ista slova stoje jedno pored drugog,
// ispisuje samo jedno.
//
// Primer: Ulaz: aabbdd
// Izlaz: abd

#include <stdio.h>
int main() {
    char c;
    char prethodni = 0;

    while ((c = getchar()) != '\n') {
        if (c != prethodni) {
            putchar(c);
            prethodni = c;
        }
    }

}