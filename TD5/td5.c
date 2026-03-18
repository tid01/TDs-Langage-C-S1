#include<stdio.h>
#include<stdlib.h>
#include <string.h>



#define MAX 200


int EcritFichier(FILE * fich_lect, char * nom_fich_ecrit, int nb_lignes){
    FILE *fich_ecrit;
    char *ligne = malloc(sizeof(char)*1000);
    int i = 0;

    fich_ecrit = fopen(nom_fich_ecrit, "w");
    if(!fich_ecrit){
        printf("erreur ouverture du fichier en écriture\n");
        return -1;
    }

    while(fgets(ligne, MAX, fich_lect) != NULL && i<nb_lignes){
        fputs(ligne, fich_ecrit);
        i++;

    }
    
    fclose(fich_ecrit);
    return 0;
}

int main(){
    
}