//
// Napisati program kojim se u datom prirodnom broju x:
// data cifra c insertuje na poziciju p;
//

#include <stdio.h>
#include <math.h>
int main () {
    int x=1345, c=2, p=3;
    // scanf("%d %d %d", &x, &c, &p);

    // x = 1345 c=2 p=3
    int t = x % ((int)pow(10,p)); //345
    x = x / ((int)pow(10,p));
    x = x * (int)pow(10,p+1)+c*(int )pow(10,p) + t;
    printf("%d", x);
    return 0;
}