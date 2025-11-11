#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

typedef struct {
    char nom[20];
    int posX;
    int posY;
    int reservoir;
} Voiture;

void afficherVoiture(Voiture *v) {
    printf("🚗 %s | Position: (%d, %d) | Essence restante: %d\n",
           v->nom, v->posX, v->posY, v->reservoir);
}

void deplacerVoiture(Voiture *v) {
    int direction = rand() % 4; // 0=N, 1=S, 2=E, 3=O
    int conso = 3;

    switch (direction) {
        case 0: // Nord
            v->posY += 1;
            printf("Direction: Nord\n");
            break;
        case 1: // Sud
            v->posY -= 1;
            printf("Direction: Sud\n");
            break;
        case 2: // Est
            v->posX += 1;
            conso += 1; // vent d’Est = +1 conso
            printf("Direction: Est (vent fort!)\n");
            break;
        case 3: // Ouest
            v->posX -= 1;
            conso -= 1; // vent d’Ouest = -1 conso
            printf("Direction: Ouest (vent favorable)\n");
            break;
    }

    v->reservoir -= conso;
    if (v->reservoir < 0) v->reservoir = 0;
}

int main() {
    srand(time(NULL));

    Voiture v;
    strcpy(v.nom, "Twingo");
    v.posX = 3;
    v.posY = 5;
    v.reservoir = 30;

    printf("=== Début du voyage ===\n");
    afficherVoiture(&v);

    while (v.reservoir > 0) {
        deplacerVoiture(&v);
        afficherVoiture(&v);
        printf("---------------------\n");
    }

    printf("⛽ %s est à sec !\n", v.nom);
    return 0;
}
