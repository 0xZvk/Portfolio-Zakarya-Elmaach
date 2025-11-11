#include <stdio.h>

#define EUR_TO_USD 1.10
#define EUR_TO_GBP 0.86

double convert(double amount, char from, char to);

int main() {
    double amounts[] = {100, 200};
    int n = sizeof(amounts) / sizeof(amounts[0]);
    
    for (int i = 0; i < n; i++) {
        double eur = amounts[i];
        double usd = convert(eur, 'E', 'U');
        printf("%.0f Euro(s) -> %7.2f Dollar(s)\n", eur, usd);

        double eur_from_usd = convert(amounts[i], 'U', 'E');
        printf("%.0f Dollar(s) -> %7.2f Euro(s)\n", amounts[i], eur_from_usd);
    }

    printf("\n--- Conversion vers Livre Anglaise ---\n");
    for (int i = 0; i < n; i++) {
        double gbp = convert(amounts[i], 'E', 'G');
        printf("%.0f Euro(s) -> %7.2f Pound(s)\n", amounts[i], gbp);
    }

    return 0;
}

double convert(double amount, char from, char to) {
    double result;

    if (from == 'E' && to == 'U')
        result = amount * EUR_TO_USD;
    else if (from == 'U' && to == 'E')
        result = amount / EUR_TO_USD;
    else if (from == 'E' && to == 'G')
        result = amount * EUR_TO_GBP;
    else if (from == 'G' && to == 'E')
        result = amount / EUR_TO_GBP;
    else {
        printf("Conversion non supportée (%c -> %c)\n", from, to);
        result = 0.0;
    }

    return result;
}
