#include <stdio.h>
#include <stdlib.h>
#include <time.h>

enum Resultat {GAGNE, PERDU, EGALITE};

int main() {
    srand(time(NULL)); // Initialisation du générateur aléatoire

    // --- Jeu de dés 1 ---
    int de1 = (rand() % 6) + 1;
    int de2 = (rand() % 6) + 1;

    enum Resultat resultat;

    if (de1 > de2) {
        resultat = GAGNE;
    } else if (de1 < de2) {
        resultat = PERDU;
    } else {
        resultat = EGALITE;
    }

    switch (resultat) {
        case GAGNE:
            printf("Dé 1 a gagné !\n");
            break;
        case PERDU:
            printf("Dé 2 a gagné !\n");
            break;
        case EGALITE:
            printf("Égalité !\n");
            break;
    }

    // --- Tâche 2 : lancer un dé jusqu'à obtenir 6 (while) ---
    int des1 = 0;
    int compteur1 = 0;

    while (des1 != 6) {
        des1 = (rand() % 6) + 1;
        compteur1++;
        printf("Lancer %d : %d\n", compteur1, des1);
    }

    printf("Il a fallu %d lancer(s) pour obtenir un 6 avec while.\n\n", compteur1);

    // --- Tâche 3 : lancer un dé jusqu'à obtenir 6 (for) ---
    int des2 = 0;
    int compteur2 = 0;

    for (des2 = 0, compteur2 = 0; des2 != 6; compteur2++) {
        des2 = (rand() % 6) + 1;
        printf("Lancer %d : %d\n", compteur2 + 1, des2); // +1 pour que le premier lancer soit 1
    }

    printf("Il a fallu %d lancer(s) pour obtenir un 6 avec for.\n", compteur2);

    return 0;
}