/**
2. Napisati program koji učitava dve različite cifre i ispisuje najveći
dvocifren broj sačinjen od obe učitane cifre.
*/

#include <stdio.h>

int main () {
    int a, b;
    scanf("%d %d", &a, &b);

    if (a < 0 || a > 9 || b < 0 || b > 9) {
        printf("Potrebno je uneti cifre, a ne visecifrene brojeve.\n");
    } else {
        int br1 = a*10 + b;
        int br2 = b*10 + a;

        if (br1 > br2) {
            printf("%d", br1);
        } else {
            printf("%d", br2);
        }
    }

    return 0;
}
