//
// Napisati program kojim se
// izbacuje cifra desetica u prirodnom broju N.
//

#include <stdio.h>
int main() {
    int x = 12345;
    int t = x % 10; //5

    x = x / 10;
    x = x * 10 + t;
    printf("%d", x);
    return 0;

}