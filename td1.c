#include <stdio.h>

void Affiche(int tab[],int dim){
    int i=0;
    for(i=0;i<dim;i++){
        printf("%d ",tab[i]);
    }
    printf("\n");
}
// Exercice 1



// int main(){
//     int tab[10]={9,1,5,7,3,8,10,2,4,6};
//     Affiche(tab,10);
//     int verif =1;
//     while (verif==1)
//     {verif =0;
//          for (int i = 0; i < 10; i++)
//     {
//         if (tab[i]>tab[i+1])
//         {
//             int c = tab[i];
//             tab[i] = tab[i+1];
//             tab[i+1] = c;
//             verif=1;
//         }
//     }
//     }
//     Affiche(tab,10);
//     return 0;
// }



// Exercice 2, question 1

// int main(){
//     int a=8;
//     a=a<<1;
//     printf("%d\n",a);   
//     return 0;
// }


// Exercice 2, question 2

// int main(){
//    unsigned int a=1;
//    unsigned int b=88;
//    unsigned int masque_a=0xFF00;
//    b = ~b;
//    unsigned int masque_b=0x00FF;
//    int c = (masque_a & a) | (masque_b & b);
//    printf("%d\n",c);
//    return 0;
// }



int main()
{
  int i;

  for (i=0;i<10;i++){
    i+=2;
    printf("%d ",i);
  }
  printf("%d \n",i);
  return(0);
}
