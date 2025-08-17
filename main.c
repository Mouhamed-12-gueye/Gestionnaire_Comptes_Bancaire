#include "Banque.h"

int main() {
    Liste C = NULL;
    menu();
    int choice;
    do{
        int ID; char nom[20]; char prenom[20]; unsigned int solde;
        int id;
        unsigned int somme;
         printf("Veuillez donner votre choix(1/2/3/4/5/6) ou taper 0 pour quitter:  ");
          scanf("%d", &choice);
        switch(choice){
        case 1:
             printf("\n=========Creer un compte==========\n");
             printf("Identifiant: ");
             scanf("%d", &ID);
             while ( recherche(C, ID)){
                 printf("Cet identifiant est deja occupe. ");
                 printf("\nVeuillez donner un autre: ");
                 scanf("%d", &ID);
                 }
             printf("\nNom: ");
             scanf("%s", &nom);
             printf("\nPrenom: ");
             scanf("%s", &prenom);
             printf("\nSolde de depart: ");
             scanf("%u", &solde);
              Compte* nouveau = creation(ID, nom, prenom, solde);
            nouveau->suivant = C;
            C = nouveau;
             sauvegarder(C, "BANQUE.txt");
            break;
        case 2:
            printf("\n=========Recherche==========\n");
            printf("Veuillez donner l'dentifiant du compte: ");
            scanf("%d", &id);
            if (recherche(C, id))
                printf("Le compte est present!\n");
            else  printf("Le compte est absent\n");
            break;
        case 3:
             printf("\n=========Depot==========\n");
            int id;  unsigned int somme;
            printf("\nVeuillez donner l'dentifiant du compte: ");
            scanf("%d", &id);
            printf("\nVeuillez donner aussi la somme a deposer : ");
            scanf("%u", &somme);
            deposer(&C, id, somme);
            break;
        case 4:
                printf("\n==========Retrait==========\n");
            printf("\nVeuillez donner l'dentifiant du compte: ");
            scanf("%d", &id);
            printf("\nVeuillez donner aussi la somme a retirer : ");
            scanf("%u", &somme);
            retirer(&C, id, somme);
            break;
        case 5:
            break;
        case 6:
            printf("\n==========Les comptes de la banque==========\n");
            afficher(C, "BANQUE.txt");
            break;
        default:
                if (choice != 0) {
                    printf("Choix invalide \n");
                }
        }
    }while(choice!=0);

    return 0;
}

