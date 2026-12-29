
// 3. Napisati program koji učitava dva cela broja n i m (n ≤ m) i
// ispisuje sve cele brojeve iz intervala [n, m]. Pri rešavanju zadatka:
// (a) koristiti while petlju
// (b) koristiti for petlju
// (c) koristiti do-while petlju

#include <stdio.h>

int main() {
    int n,m;
    scanf("%d %d",&n,&m);

    int i = n;

    printf("While petlja:\n");
    while (i <= m) {
        printf("%d\n", i);
        i++;
    }

    printf("for petlja\n");
    for (i=n; i <= m; i++) {
        printf("%d\n", i);
    }

    printf("do-while petlja\n");
    do {
        printf("%d\n", i);
        i++;
    } while (i <= m);

    return 0;
}