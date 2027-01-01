// Napisati program koji učitava tekst i ispisuje ga,
// ali tako da svaka reč počinje velikim slovom.
// Primer: Ulaz: The quick brown fox jumped over the lazy dog.
// Izlaz: The Quick Brown Fox Jumped Over The Lazy Dog.

#include <stdio.h>
int main () {
    char c, p = ' ';
    while ((c = getchar()) != '\n') {
        if (p == ' ' && c >= 'a' && c <= 'z') {
            putchar(c - 'a' + 'A');
        }  else {
            putchar(c);
        }
        p = c;

    }
}