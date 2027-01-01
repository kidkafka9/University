//
// Napisati program koji određuje ostatak pri deljenju broja A sa brojem B
// bez korišcenja operacija / i %.
//

#include <stdio.h>
int main() {
    int a, b;
    scanf("%d %d", &a, &b); // a mora da bude vece od b
    if (a<b) {
        printf("a mora da bude vece od b");
    }

    while (a >= b) {
        a -= b;

    }

    printf("%d", a );


    return 0;
}