/*  Author:Alessandro Gruppioni
    Date:09/12/26
    Abstrsact:tabella dei mesi dell'anno 
*/

#include <stdio.h>
int main(){
    int num = 0;
    int mese = 0;

    printf("Inserisci il numnero del mese: \n");
    scanf("%d", &num);

    switch(mese){
        case 1:
            printf("Gennaio");
        break;
        case 2:
            printf("Febbraio");
        break;
        case 3:
            printf("Marzo");
        break;
        case 4:
            printf("Aprile");
        break;
        case 5:
            printf("Maggio");
        break;
        case 6:
            printf("Giugno");
        break;
        case 7:
            printf("Luglio");
        break;
        case 8:
            printf("Agosto");
        break;
        case 9:
            printf("Settembre");
        break;
        case 10:
            printf("Ottobre");
        break;
        case 11:
            printf("Novembre");
        break;
        case 12:
            printf("Dicembre");
        break;
        default:
            printf("non è stato inserito un numero adeguato \n");
            break;
    }
    
    return 0;
}