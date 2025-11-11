#include "tricount.h"

// Calcule la somme des dépenses pour chaque personne
void calculate_all_totals_and_average(Group *group) {
    group->global_total = 0.0f; // Initialise le total global

    // Une boucle principale sur tous les participants
    for (int i = 0; i < group->num_participants; i++) {

        //Calcule le total des dépenses de cette personne (il y'a une boucle interne)
        group->participants[i].total_expenses = 0.0f;
        for (int j = 0; j < group->participants[i].num_expenses; j++) {
            group->participants[i].total_expenses += group->participants[i].expenses[j];
        }

        // Mettre à jour le total global
        group->global_total += group->participants[i].total_expenses;
    }

    // Calcule la moyenne (qui est fait apres la boucle principale)
    if (group->num_participants > 0) {
        group->average_per_person = group->global_total / group->num_participants;
    }else{
        group->average_per_person = 0.0f;
    }
}

// Calcule le solde (balance) de chaque personne
void calculate_balances(Group *group) {

    // Boucle sur tous les participants
    for (int i = 0; i < group->num_participants; i++) {

        // Balance = total dépensé - moyenne due
        group->participants[i].balance = group->participants[i].total_expenses - group->average_per_person;

    }
}

// --- Pour le bonus : fichiers binaires ---

// Sauvergarde des données
void sava_data_to_file(const Group *group, const char *filename) {
    FILE *file = fopen(filename, "wb");
    if (file == NULL) {
        perror("Erreur lors de l'ouverture du fichier pour l'écriture");
        return;
    }

    if(fwrite(group, sizeof(Group), 1, file) != 1) {
        fprintf(stderr, "Erreur lors de l'écriture des données. \n");
    }else{
        printf("\n[BONUS] Données sauvegardées avec succès dans %s. \n", filename);

    }
    fclose(file);
    
}

int load_data_from_file(Group *group, const char *filename) {
    FILE *file  = fopen(filename, "rb"); // Ouverture en lecture binaire
    if (file == NULL) {
        return 0; // Fichier non trouvé ou erreur d'ouverture
    }

    // Lire la structure Group entière à partir du fichier
    if (fread(group, sizeof(Group), 1, file) !=1) {
        fprintf(stderr, "Erreur lors du chargement des données. \n");
        fclose(file);
        return 0;
    } else {
        fclose(file);
        return 1;
    }
}