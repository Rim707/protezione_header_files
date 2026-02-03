#include <stdio.h>
#include "domande_anagrafica.h"

_Bool domande_anagrafica(void) {
    char risposta;

    printf("Sei nato? (s/n)\n");
    scanf(" %c", &risposta);
    if (risposta != 's') return FALSE;
    
    printf("Hai più di 18 anni? (s/n)\n");
    scanf(" %c", &risposta);
    if (risposta != 's') return FALSE;

    printf("Ti senti giovane? (s/n)\n");
    scanf(" %c", &risposta);
    if (risposta != 's') return FALSE;

    return TRUE;
}