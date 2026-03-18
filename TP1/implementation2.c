#include"interface2.h"
#include<stdlib.h>
#include<stdio.h>

void Affiche(char c){
    printf("%c\n", c);
}

int Fact(int n){
    if(n == 0){
        return 1;
    }
    return n*Fact(n-1);
}

void Date(){
    system("date /T");
    system("time /T");
}
