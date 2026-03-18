#include<stdio.h>
#include<stdlib.h>


void saisie( int n, int m, int tableau[n][m]){
    int i;
    int j;
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
        printf("Element ligne %d colonne %d : ", i,j);
         scanf("%d", &tableau[i][j]);
        } 
    }
}


void saisiep(int n, int m,int *tab){
    int i;
    int j;
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
        printf("Element ligne %d colonne %d : ", i,j);
         scanf("%d", tab + (i*m+j));
        } 
    }
}


void affiche(int n, int m, int tableau[n][m]){
    int i;
    int j;
    printf("La matrice de taille %dx%d est: \n", n, m);
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            printf("%d ", tableau[i][j]);
        }
        printf("\n");
    }
}


int **allouer(int n, int m){
    int **mat = malloc(n * sizeof *mat);
    if(!mat) return NULL;
    for(int i = 0; i < n; i++){
        mat[i] = malloc(m * sizeof *mat[i]);
        if(!mat[i]){
            for(int k = 0; k < i; k++) free(mat[k]);
            free(mat);
            return NULL;
        }
    }
    return mat;
}



void saisie2(int n, int m, int **tab){
    int i, j;
    for(i = 0; i < n; i++){
        for(j = 0; j < m; j++){
            printf("Element ligne %d colonne %d : ", i, j);
            scanf("%d", &tab[i][j]);
        }
    }
}


void affiche2(int n, int m, int **tab){
    if(!tab) return;
    for(int i = 0; i < n; i++){
        if(!tab[i]) continue;
        for(int j = 0; j < m; j++){
            printf("%d ", tab[i][j]);
        }
        printf("\n");
    }
}


int main(){
    // int tab[2][2];
    /* pour un tableau statique 2D, appeler les fonctions qui attendent int[][m] */
    // saisie(2,2,tab);
    // affiche(2,2,tab);

    //  exemple d'utilisation des versions dynamiques (décommente pour tester) :
    int **mat = allouer(2,2);
    if(mat){
        saisie2(2,2,mat);
        affiche2(2,2,mat);
        for(int i=0;i<2;i++) free(mat[i]);
        free(mat);
    }
    

    return 0;
}

// Part II 
// qst 1 le type de m est  tableau de pointeurs

// qst 2

