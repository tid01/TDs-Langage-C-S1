#include <stdio.h>
#include <stdlib.h>


struct cellule{
    int val;
    struct cellule *suiv;

};

struct liste{
    struct cellule *premier;
    struct cellule *dernier;
};

void IntListe(struct liste *l){
    l->premier = NULL;
    l->dernier = NULL;
}

void InsererFin(struct liste *l, int n){
    struct cellule *nouvelle_cellule = malloc(sizeof(struct cellule));
    nouvelle_cellule->val = n;
    nouvelle_cellule->suiv = NULL;
    if (l->premier == NULL) {
        // si la liste est vide
        l->premier = nouvelle_cellule;
        l->dernier = nouvelle_cellule;
    } else {
        // si la liste n'est pas vide
        l->dernier->suiv = nouvelle_cellule;
        l->dernier = nouvelle_cellule;
    }
    printf("L'élement %d a été ajouté à la liste \n", n);
}

void RetirerDebut(struct liste *l){
    if (l->premier != NULL){
        struct cellule *temp = l->premier;
        l->premier = l->premier->suiv;
        printf("L'élément %d a été retiré de la liste \n", l->premier->val);
        free(temp);
        }


}

void Afficherdebut(struct liste *l){
    printf("Premier élément de la liste: %d\n", l->premier->val);
}


void Afficherfin(struct liste *l){
    printf("Dernier élément de la liste: %d \n",l-> dernier->val);
}

void Nb_elmts_file(struct liste *l){
    int c = 0;
    for (struct cellule *x = l->premier; x != NULL; x=x->suiv){
        c++;
    }
    printf("Il y a %d éléments dans la liste \n", c);
}

void Est_Vide(struct liste *l){
    if(l->premier == NULL){
        printf("La liste est vide \n");
    }
    else{
        printf("La liste n'est pas vide \n");
    }
}


void AfficherTout(struct liste *l){
    printf("Liste = ");
    for(struct cellule *x = l-> premier; x != NULL; x = x->suiv){
        printf("%d ", x->val);
    }
    printf("\n");
}


int main(){
    struct liste l;
    IntListe(&l);
    Est_Vide(&l);
    InsererFin(&l, 5);
    InsererFin(&l, 10);
    Afficherdebut(&l);
    Afficherfin(&l);
    AfficherTout(&l);
    Nb_elmts_file(&l);
    RetirerDebut(&l);
    Afficherdebut(&l);
    Nb_elmts_file(&l);
    Est_Vide(&l);


    return 0;
}


