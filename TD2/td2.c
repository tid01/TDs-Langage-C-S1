#include <stdio.h>
#include <stdlib.h>

// Ex 1.1, qst1

int Permute(int *a, int *b){
    int c = *a;
    *a = *b;
    *b = c;
    return 0;
}

// Ex 1.1, qst2

// int main(){
//     int a=5;
//     int b=10;
//     printf("Avant permutation: a=%d, b=%d\n",a,b);
//     Permute(&a,&b);
//     printf("Apres permutation: a=%d, b=%d\n",a,b);
//     return 0;
// }


// Ex 1.2, qst1

// #define TAILLE 10
// int main(void){
//     char * chaine;
//     int * tab;
//     int i;
//     chaine = malloc(TAILLE*sizeof(char));
//     tab = malloc(TAILLE*sizeof(int));

//     for(i=0;i<TAILLE-1;i++){
//         tab[i]=i+1;
//         chaine[i]=(char)(i+65);
//     }
//     chaine[TAILLE-1]=0;
//     printf("Chaine: %s\n",chaine);
//     return 0;
// }




