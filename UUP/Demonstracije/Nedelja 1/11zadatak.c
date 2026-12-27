//
// Napisati program koji za tri uneta cela broja ispisuje njihovu
// aritmetičku sredinu zaokruženu na dve decimale.
//

#include <stdio.h>
int main() {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    float a_srd = (a + b + c) / 2;
    printf("Aritmeticka sredina za %d, %d, %d je %.2f", a, b, c, a_srd);
    return 0;
}