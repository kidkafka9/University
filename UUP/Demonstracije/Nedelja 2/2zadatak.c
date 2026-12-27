//
// Napisati program koji na osnovu visine osobe određuje idealnu težinu.
// Idealna težina za osobe muškog pola je Visina - 100, a za osobe ženskog pola Visina-110.
// Predvideti unošenje indikatora pola: 1- muški, 2 - ženski.
//

#include <stdio.h>
int main() {
    int visina, pol;
    scanf("%d %d", &pol, &visina);
    int rez = pol == 1 ? visina-100 : visina-110;
    printf("%d", rez);
    
    return 0;
}