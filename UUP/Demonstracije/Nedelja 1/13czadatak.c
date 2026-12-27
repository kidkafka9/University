//
//Napisati program kojim se u datom prirodnom broju x:
// razmenjuju cifre na poziciji p i q;
//

#include <stdio.h>
#include <math.h>
int main () {
    // int x=13245, p=2, q=3;

    int x, p, q;
    scanf("%d %d %d", &x, &p, &q);

    int sp = (int)round(pow(10,p));
    int sq = (int)round(pow(10,q));

    int a = x / sp % 10;
    int b = x / sq % 10;

    printf("%d %d", a, b);

    return 0;
}

// 1456 1 2 1546

// 3467 3 0 7463