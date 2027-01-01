//
// Napisati program kojim se za učitane vrednosti n i x
// izračunava proizvod: p = (1 + cos(x))(1 + cos(2x))... (1 + cos(nx))
//

#include <stdio.h>
#include <math.h>


int main() {
    int n;
    float x;
    double p=1.0;
    scanf("%d %f", &n, &x);
    for (int i = 1; i<=n; i++) {
        float cosine = cos(i*x);
        p *= 1+cosine;
    }
    printf("%.5lf", p);


    return 0;
}