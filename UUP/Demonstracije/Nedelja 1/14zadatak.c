//
// Napisati program koji učitava broj sekundi proteklih u jednom danu
// i određuje tačno vreme
// (sate, minute i sekunde).
//

#include<stdio.h>

int main () {
    int unos;
    scantf("%d",&unos);

    int sekunde = unos%60;
    int minute = unos/60;
    int hour = minute/60;

    minute-=sati*60;
    printf("h %d m %d s %d",sati,minute,sekunde);
}
