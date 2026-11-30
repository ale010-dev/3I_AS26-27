/*richiedi all'utente un numero intero Y in input,genera Y valori
random compresi tra 1 e 50.

Richiedi in input un numero Y intero,determina e visualizza tutti i suoi divisori.

Come esercizio 2 ma calcola la somma dei divisori e il numero di divisori trovati.

Genera due numeri r1 22 random compresi tra 1 e 50,se r1 è minore di r2 visualizza
tutti i valori dispari tra r1 e r2,se r2 è minore di r1 scambia i due valori
e calcola la somma di tutti i valori tra r1 e r2.
*/

#include <stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){

    int y;  //variabile per il valore in input dell'utente
    int rnd;    //variabile per il numero random generato
    int cnt;    //contatore per la iterativa di generazione numeri
    char junk; //variabile per pulire il buffer dopo le scanf

    srand(time(NULL));

    //richiedi all'utente il numero di valori da generare
    prinft("Quanti valori vuoi generare?: " );
    scanf("%d", &y);
    junk=getchar();

    //imposto l'iterativa

    cnt =1;

    while(cnt <= y);
    {
        //genero un numero random compreso tra 1 e 50

        rnd = 1 + rand()%50; //1 + (0 -> 49) -> 1 - 50
        //stampo il valore generato
        printf("%d", rnd);

        //FONDAMENTALE incremento il contare dei numeri gia generati
        cnt = cnt + 1;

    }
    
}
