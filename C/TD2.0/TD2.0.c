#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    // 1. Initialisation du générateur de nombres aléatoires
    srand(time(NULL));
    
    const int TAILLE = 10;
    float T[TAILLE];
    float min_valeur;
    int min_index;
    
    // --- ÉTAPE 1 : Création et remplissage du tableau de 10 flottants aléatoires ---
    
    printf("Tableau généré :\n");
    for (int i = 0; i < TAILLE; i++) {

        T[i] = (float)rand() / (float)RAND_MAX * 100.0f; 
        
        printf("T[%d] = %.4f\n", i, T[i]);
    }
    
    // --- ÉTAPE 2 : Recherche de la plus petite valeur et de sa position ---
    
    // Initialisation : On suppose que le minimum est le premier élément
    min_valeur = T[0];
    min_index = 0;
    
    for (int i = 1; i < TAILLE; i++) {
        // Comparaison avec les autres éléments
        if (T[i] < min_valeur) {
            min_valeur = T[i]; // Nouvelle valeur minimale trouvée
            min_index = i;      // Nouvelle position du minimum
        }
    }
    
    // --- ÉTAPE 3 : Affichage du résultat ---
    
    printf("\n-----------------------------------\n");
    printf("La plus petite valeur est : %.4f\n", min_valeur);
    printf("Elle se trouve à la position (index) : %d\n", min_index);
    printf("-----------------------------------\n");
    
    return 0;
}

