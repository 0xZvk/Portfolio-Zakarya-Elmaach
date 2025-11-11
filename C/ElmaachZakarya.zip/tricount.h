#ifndef TRICOUNT_H
#define TRICOUNT_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Constantes pour la taille max
#define MAX_NAME_LENGHT 50
#define MAX_EXPENSES 20
#define MAX_USERS 5
#define DATE_FILENAME "tricount_date.bin"

// Structure pour stocker les détails d'une personne
typedef struct {
    char name[MAX_NAME_LENGHT];
    float expenses[MAX_EXPENSES];
    int num_expenses;
    float total_expenses; // Total des dépenses de cette personne
    float balance;        // Le solde + pour que cette personne reçoit, - pour que cette personne doit
} Person;

// Structure pour le groupe entier 
typedef struct {
    Person participants[MAX_USERS];
    int num_participants;
    float global_total;
    float average_per_person;
} Group;

// (tricount_model.c)
void calculate_all_totals_and_average(Group *group);
void calculate_balances(Group *group);

// (main.c)
void print_results(const Group *group);

// Fichier Binaire
void save_data_to_file(const Group *group, const char *filename);
int load_data_from_file(Group *group, const char *filename);

#endif // TRICOUNT_H