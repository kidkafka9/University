//
// Napisati program koji učitava veliko slovo a ispisuje odgovarajuće malo slovo.
//

#include <stdio.h>

// jedna opcija
// int main() {
//     char ch;
//     scanf("%c", &ch);
//
//     ch += 32;
//     printf("%c", ch);
//     return 0;
// }

int main() {
    char ch;
    scanf("%c", &ch);

    ch = ch - 'A' + 'a'; //Da ne bismo pamtili razliku
    printf("%c", ch);
    return 0;
}

