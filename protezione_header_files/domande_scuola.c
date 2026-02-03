#include <stdio.h>
#include "domande_scuola.h"

_Bool domande_scuola(void) {
    char risposta;

    printf("Ti piace la scuola? (s/n)\n");
    scanf(" %c", &risposta);
    if (risposta != 's') return FALSE;
    
    printf("Sei mai stato bocciato? (s/n)\n");
    scanf(" %c", &risposta);
    if (risposta != 's') return FALSE;

    printf("Rispondi sì!? (s/n)\n");
    scanf(" %c", &risposta);
    if (risposta != 's') return FALSE;

    return TRUE;
}