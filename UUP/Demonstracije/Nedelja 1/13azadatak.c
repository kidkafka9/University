//
// 13. Napisati program kojim se u datom prirodnom broju x:
//   a) izbacuje cifra na poziciji p;
//

#include <stdio.h>
#include <math.h>
int main () {
    int x, p;
    scanf("%d %d", &x, &p);

    // x = 12345, a mi hocemo da izbacimo na 3 poziciji? 1345

    int t = x % ((int)pow(10,p)); // 345
    x = x / (int)pow(10,p+1); // 1
    x = x * (int)pow(10,p) + t;
    printf("%d", x);

    return 0;
}