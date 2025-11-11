#include <stdio.h>
#include <string.h>

#define N_NOTES 5
#define N_MAT 2


typedef struct {
    int code;
    char nom[20];
    float coeff;
} Matiere;


typedef struct {
    int code_matiere;
    float valeur;
} Note;


Matiere* trouverMatiere(Matiere matieres[], int n, int code) {
    for (int i = 0; i < n; i++) {
        if (matieres[i].code == code)
            return &matieres[i];
    }
    return NULL;
}

// Fonction principale
int main() {
    // Tableau de matières disponibles
    Matiere matieres[N_MAT] = {
        {1, "Anglais", 2.0},
        {2, "Sport", 3.0}
    };

    // Tableau de notes de l'étudiant
    Note notes[N_NOTES] = {
        {1, 6.0},
        {1, 8.0},
        {2, 20.0},
        {2, 19.0},
        {2, 18.0}
    };

    float somme_notes = 0.0;
    float somme_coeffs = 0.0;

    printf("Notes de l'étudiant :\n");

    for (int i = 0; i < N_NOTES; i++) {
        Matiere* m = trouverMatiere(matieres, N_MAT, notes[i].code_matiere);
        if (m != NULL) {
            printf("Mat: %s  Note: %.2f  Coeff: %.2f\n", m->nom, notes[i].valeur, m->coeff);
            somme_notes += notes[i].valeur * m->coeff;
            somme_coeffs += m->coeff;
        }
    }

    printf("---------------\n");
    printf("La moyenne de l'étudiant est %.6f\n", somme_notes / somme_coeffs);

    return 0;
}
