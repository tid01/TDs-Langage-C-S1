#include "eleves.h"
#include <stdio.h>
#include <string.h>

void init_eleve(struct eleve *e){
    e->nom[0] = '\0';
    e->promo = 0;
}

void affiche_eleve(struct eleve *e){
    printf("%s, %d\n", e->nom, e->promo);
}