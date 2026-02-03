#include <stdio.h>
#include "domande_anagrafica.h"
#include "domande_scuola.h"
#include "bool.h"

int main(void) {

    _Bool ris_anagrafica = domande_anagrafica();
    _Bool ris_scuola = domande_scuola();

    if (ris_anagrafica * ris_scuola)
        printf("Sei giovane\n");

    else
        printf("Sei giovane dentro\n");

    return 0;
}