// Napisati program koji pronalazi N-ti Fibonačijev broj,
// gde je N celi broj. Fibonačijev niz je niz brojeva takav da je
// N-ti broj jednak zbiru njegova dva prethodnika (N-1, N-2),
// odnosno, primenjuje se formula: $Fib_{n} = Fib_{n-1} + Fib_{n-2}$.
// Fibonačijev niz: 1, 1, 2, 3, 5, 8, 13,...

#include <stdio.h>
int main() {
    int prvi=1, drugi=1, fib=1;
    int n;

    scanf("%d", &n);

    for (int i = 3; i <= n; i++) {
        fib = prvi + drugi;
        prvi = drugi;
        drugi = fib;
    }

    printf("%d", fib);


    return 0;
}