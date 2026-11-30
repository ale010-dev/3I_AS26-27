#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int r1,r2;  //numeri generati random ad inizio programma
    int tmp;    //variabile di appoggiop per effettuare lo scambio se richiesto
    int cnt;        //contatore per la iterativa
    int sommavalori;    //somma dei valori compresi tra r1 e r2
    srand(time(NULL));

    //genero i due valori casuali compresi tra 1 e 50
    r1 = 1 + rand()%50;
    r2 = 1 + rand()%50;
    printf("R1: %d - R2:; %d\n", r1,r2);

    //stabilisco se r1 è minore di r2
    if(r1 < r2){
        cnt = r1;
        while(cnt <= r2){
            if(cnt%2 == 1){
                printf("%d", cnt);

            }
            cnt = cnt + 1;

        }
    }
    //stabilisco se r2 è minore di r1
    if(r2 < r1){
        tmp = r1;
        r1 = r2;
        r2 = tmp;

        cnt = r1;
        while(cnt <= r2){
            sommavalori = sommavalori + cnt;
            cnt = cnt + 1;

        }
        printf("Somma totale dei valori: %d\n", sommavalori);
    }
    return 0;

}