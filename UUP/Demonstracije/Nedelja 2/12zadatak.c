//
// Napisati program koji za učitani karakter ispisuje
// uneti karakter i njegov ASCII kod.
// Ukoliko je uneti karakter malo (veliko) slovo
// ispisati i odgovarajuće veliko (malo) slovo i njegov ASCII kod.

#include <stdio.h>
int main () {
    char x;
    scanf("%c", &x);

    if (ch >= 'a' && ch <= 'z') {
        ch = ch - 'a' + 'A';
    }
    else if (ch >= 'A' && ch <= 'Z') {
        ch = ch - 'A' + 'a';
    }


    printf("%c %d", ch, ch);
    return 0;
}
