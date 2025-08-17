#ifndef BANQUE_H_INCLUDED
#define BANQUE_H_INCLUDED
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

typedef struct compte{
    int id;
    char nom[50];
    char prenom [50];
    unsigned int solde;
    struct compte* suivant;

}Compte;
typedef Compte* Liste;

void menu();
Compte* creation(int, char* , char*, unsigned int);
void afficher(Liste B, char*);
void deposer(Liste* , int, unsigned int);
void retirer(Liste*, int, unsigned int);
bool recherche(Liste, int);
void sauvegarder(Liste C, char*);
void afficher_LM(Liste B);

#endif // BANQUE_H_INCLUDED
