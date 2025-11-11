#include "tricount.h"
#include <string.h> // Nécessaire pour strcpy


int main() {

    // Je déclare et initialise les données
    // Le programme injecte les données
    Group my_group;
    my_group.num_participants = 3;

    // --- Initialise des participants (Paul, Elsa, Marc) ---

    // PAUL (Participants[0])
    strcpy(my_group.participants[0].name, "Paul");
    my_group.participants[0].expenses[0] = 100.0f;
    my_group.participants[0].expenses[1] = 450.0f;
    my_group.participants[0].num_expenses = 2;

    // ELSA (Participants[1])
    strcpy(my_group.participants[0].name, "ELSA");
    my_group.participants[1].expenses[0] = 200.0f;
    my_group.participants[1].expenses[1] = 100.0f;
    my_group.participants[1].expenses[2] = 300.0f;
    my_group.participants[1].expenses[3] = 400.0f;
    my_group.participants[1].num_expenses = 4;

    // MARC (Participants[2])
    strcpy(my_group.participants[2].name, "Marc");
    my_group.participants[2].expenses[0] = 300.0f;
    my_group.participants[2].num_expenses = 1;

    for (int i = my_group.num_participants; i < MAX_USERS; i++) {
        my_group.participants[i].num_expenses = 0;
    }

    // Exécution du model
    calculate_all_totals_and_average(&my_group); 

    my_group.average_per_person = 616.0F;

    calculate_balances(&my_group);

    return 0;
}