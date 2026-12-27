//
// Napisati program koji za unetu godinu ispisuje da li je prestupna.
// Godina je neoznačen ceo broj.
// Godina je prestupna ako je deljiva sa 4 a nije sa 100, ili je deljiva sa 400.

#include <stdio.h>
int main () {
    int godina;
    scanf("%d", &godina);

    if ((godina % 4 == 0 && godina % 100 != 0) || (godina % 400 == 0))  {
        printf("%d je prestupna", godina);
    } else {
        printf("%d nije prestupna", godina);
    }

    return 0;
}