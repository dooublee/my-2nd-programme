#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define max_user 100

struct user
{
    char nom[30];
    char prenom[30];
    char ville[30];
    int age;
    int jour,moi,anne;
};

struct user users[100];

int nbusers = 0;

void ajouteruser(){
    if (nbusers >= max_user) {
        printf("Limite d'utilisateurs atteinte.\n");
        return;
    } 

    system("@cls||clear");
    
    printf("Entrez le nom: ");
    scanf("%s", users[nbusers].nom);
    printf("Entrez le prenom: ");
    scanf("%s", users[nbusers].prenom);
    printf("Entrez la ville: ");
    scanf("%s", users[nbusers].ville);
    printf("Entrez l'age: ");
    scanf("%d", &users[nbusers].age);
    printf("Entrez la date de naissance (jour mois annee): ");
    scanf("%d %d %d", &users[nbusers].jour, &users[nbusers].moi, &users[nbusers].anne);
}

void afficherusers(){
    if (nbusers == 0) {
        printf("Aucun utilisateur a afficher.\n");
        return;
    }

    for (int i = 0; i < nbusers; i++) {
        printf("Utilisateur %d:\n", i + 1);
        printf("Nom: %s\n", users[i].nom);
        printf("Prenom: %s\n", users[i].prenom);
        printf("Ville: %s\n", users[i].ville);
        printf("Age: %d\n", users[i].age);
        printf("Date de naissance: %02d/%02d/%04d\n", users[i].jour, users[i].moi, users[i].anne);
    }
}   

void supprimeruser(){
    if (nbusers == 0) {
        printf("Aucun utilisateur a supprimer.\n");
        return;
    }

    int index;
    printf("Entrez l'index de l'utilisateur a supprimer (1-%d): ", nbusers);
    scanf("%d", &index);
    
    if (index < 1 || index > nbusers) {
        printf("Index invalide.\n");
        return;
    }

    for (int i = index - 1; i < nbusers - 1; i++) {
        users[i] = users[i + 1];
    }
    nbusers--;
    printf("Utilisateur supprime avec succes.\n");
}

void menu() {
    int choix;
    do {
        system("@cls||clear");
        printf("\n*************Menu*************\n");
        printf("1. Ajouter un utilisateur\n");
        printf("2. Afficher les utilisateurs\n");
        printf("3. Supprimer un utilisateur\n");
        printf("4. Quitter\n");
        printf("******************************\n");
        printf("Entrez votre choix: ");
        scanf("%d", &choix);

        switch (choix) {
            case 1:
                ajouteruser();
                nbusers++;
                break;
            case 2:
                afficherusers();
                break;
            case 3:
                supprimeruser();
                break;
            case 4:
                printf("Au revoir!\n");
                
                break;
            default:
                printf("Choix invalide, essayez de nouveau.\n");
        }
    } while (choix != 4);

}
 

int main() {
    menu();
    return 0;
}