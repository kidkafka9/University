//
// Napisati program koji za unetu realnu vrednost dužine poluprečnika kruga
// ispisuje njegov obim i površinu zaokružene na dve decimale.
// Napomena: Pretpostaviti da je unos ispravan
//

#include <math.h>
#include <stdio.h>
int main() {
    const float Pi=3.14;
    float r;
    scanf("%f", &r);

    float obim = 2*r*Pi;
    float povrsina = pow(r,2)*Pi;
    printf("Obim kruga je: %.2f, a povrsina je %.2f", obim, povrsina);
    return 0;
}
