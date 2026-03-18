#include "eleves.h"
#include <string.h>

int main() {
    char nom1[10] = "bob";
    int promo1 = 2;
    struct eleve e1;
    init_eleve(&e1);
    strcpy(e1.nom, nom1);
    e1.promo = promo1;
    affiche_eleve(&e1);
    return 0;
}