// #include <stdio.h>
// #include <stdlib.h>

// // Ex 1, qst1




// #define MAXNOTES 15

// struct etudiant{
//         char  nom[10];
//         int   annee_de_naissance;
//         float  notes[MAXNOTES];
//         int nb_notes;

//     };

// void SaisirFiche(struct etudiant *e){
//     printf("Nom: ");
//     scanf("%s",e->nom );
//     printf("Annee de naissance: ");
//     scanf("%d", &e->annee_de_naissance);
//     printf("Nombre de notes: ");
//     scanf("%d", &e->nb_notes);
//     printf("Notes: ");

//     for(int i=0; i<e->nb_notes; i++){
//         printf("Note %d: ", i+1);
//         scanf("%f", &e->notes[i]);
// }
//     printf("Informations enregistrees !\n");
// }

// void AfficherFiche(struct etudiant e){
//     printf("Nom: %s\n", e.nom);
//     printf("Annee de naissance: %d\n", e.annee_de_naissance);
//     printf("Notes: ");
//     for(int i=0; i<e.nb_notes; i++){
//         printf("%f ", e.notes[i]);
//     }
//     printf("\n");
// }


// float Moyenne(struct etudiant e){
//     float somme = 0.0;
//     for (int i=0; i<e.nb_notes; i++){
//         somme+=e.notes[i];
//     }
//     return somme/e.nb_notes;

// }



// int main(){
//     struct etudiant e1;
//     SaisirFiche(&e1);
//     AfficherFiche(e1);
//     float m = Moyenne(e1);
//     printf("Moyenne: %f\n", m);
//     return 0;
// }

#include <stdio.h>

struct t{
  int i;
  char c;
  float f;
};


void affiche(struct t var)
{
  printf("%d %c %f\n", var.i, var.c, var.f);
}

int main(void)
{

  struct t var;

  var.i = 10;
  var.c = 'b';
  var.f = 4.5;
  affiche(var);
  return(0);
}