#include <stdio.h>

int main(){
    int y;  //variabile per il numero in input
    int div;    //la utilizzo nel ciclo dei divisori,la chiamo DIV perchè mi conterrà il possibile divisore
    char junk;

    //richiedo in input il valore dell'utente
    printf("Inserisci un numero intero: ");
    scanf("%d", &y);
    junk = getchar();

    //ciclo dei divisori basato sulla variabile div.
    div = 1;
    while(div <= y){
        if(y%div == 0){
            printf("%d", div);
        }
        div = div + 1;
    }

    return 0;
    
}