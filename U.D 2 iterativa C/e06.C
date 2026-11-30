#include <stdio.h>

int main(){
    int y;      //numero inserito dall'utente
    int div;    //variabile per l'iterativa e contiene i possibili divisori
    int sommaDiv;   //variabile per calcolare la somma dei divisori trovati
    int cntDiv;     //contatore dei divisori trovati
    char junk;

    //richiesta numero iniziale
    printf("Inserisci un numero: ");
    scanf("%d", &y);
    junk=getchar();

    sommaDiv = 0;
    cntDiv = 0;
    div = 1;
    while(div <= y){
        if(y%div == 0){
            printf("%d", div);
            sommaDiv = sommaDiv + div;
            cntDiv = cntDiv + 1;
        }
        div = div +1;
    }
    printf("\n");
}