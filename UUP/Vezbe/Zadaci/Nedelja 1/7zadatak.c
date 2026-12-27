/**
8. Napisati program koji učitava ocene jednog studenta i ispisuje njegov prosek.
Za unos je dozvoljeno unositi ocene 6, 7, 8, 9 i 10. Ako korisnik unese broj veći od 0,
a manji od 6, ili broj veći od 10, potrebno je ispisati poruku da unos nije validan
i nastaviti sa učitavanjem ocena. Program se prekida unošenjem broja 0.
 */

#include <stdio.h>

int main() {
 float zbir = 0;
 int broj = 0;
 float prosek;
 int ocena;

 while (broj < 5) {
  scanf("%d", &ocena);
  if ((ocena > 0 && ocena < 6) || ocena > 10 || ocena < 0)
   printf("Unos nije validan.\n");
  else if (ocena == 0)
   break;
  else {
   broj++;
   zbir += ocena;
  }
 }

 if (broj == 0) {
  printf("Nije uneta nijedna ocena.\n");
 } else {
  prosek = zbir / broj;
  printf("%.2f\n", prosek);
 }


 return 0;
}
