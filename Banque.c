#include "Banque.h"



void menu(){
     printf("\n======================Options=========================\n");
    printf("\t1-Creer un compte\n");
    printf("\t2-Rechercher\n");
    printf("\t3-Deposer de l'argent\n");
    printf("\t4-Retirer de largent\n");
    printf("\t5-Afficher mon compte\n");
    printf("\t6-Afficher tous les comptes de la banque\n");

}
Compte* creation(int id, char* nom, char* prenom, unsigned int solde){
    Compte* C = (Compte*)malloc(sizeof(Compte));
    if(C == NULL){
        printf("Erreur d'allocation mémoire\n");
        return NULL;
    }
    C->id = id;
    strcpy(C->nom, nom);
    strcpy(C->prenom, prenom);
    C->solde = solde;
    C->suivant = NULL;   // pas de boucle
    return C;
}

void afficher_LM(Liste B){
    Liste courant = B;
    if(courant == NULL){
        printf("Aucun compte dans la banque.\n");
        return;
    }
    while(courant != NULL){
        printf("\n| %d | %s | %s | %u |\n",
               courant->id, courant->nom, courant->prenom, courant->solde);
        courant = courant->suivant;
    }
}

void afficher(Liste B, char* filename){
    FILE *f=fopen(filename, "r");
    if(!f){
        printf("Erreur\n");
        return;
    }
    char ligne[200];
    while(fgets(ligne, sizeof(ligne), f)!=NULL){
        printf("%s", ligne);
    }
        fclose(f);
}


void deposer(Liste* C, int id , unsigned int somme){
    Liste courant = *C;
    while(courant != NULL){
        if(courant->id == id){
            courant->solde += somme;
            printf("\nDepot effectue. Nouveau solde pour le compte %d: %u\n", id,  courant->solde);
            return; // terminé
        }
        courant = courant->suivant;
    }
    printf("Compte %d absent.\n", id);
}



void retirer(Liste* C, int id , unsigned int somme){
    Liste courant = *C;
    while(courant != NULL){
        if(courant->id == id){
            if(courant->solde >= somme){
                courant->solde -= somme;
                printf("\nRetrait effectue. Nouveau solde pour le compte %d: %u\n",id,  courant->solde);
            } else {
                printf("Solde insuffisant.\n");
            }
            return;
        }
        courant = courant->suivant;
    }
    printf("Compte %d absent.\n", id);
}
bool recherche(Liste C, int id){
    Liste Courant=C;
            while(Courant!=NULL){
                    if(Courant->id==id) return true;
                    Courant=Courant->suivant;
            }
        return false;
             }

void sauvegarder(Liste C, char* filename){
    FILE *f = fopen(filename, "a");
    if(!f){
        printf("Erreur lors de la sauvegarde\n");
        return;
    }
    Liste courant = C;
    while(courant != NULL){
        fprintf(f, "|%d  |%s | %s | %u |\n",
                courant->id, courant->nom, courant->prenom, courant->solde);
        courant = courant->suivant;
    }
    fclose(f);
    printf("Sauvegarde réussie\n");
}

