#include <stdio.h>

int main(){
    int a, b, c;
    int somme;
    int moyenne;

    printf("Entrez 3 nombres entiers : ");
    scanf("%d %d %d", &a, &b, &c);

    somme = a + b + c;
    moyenne = somme / 3;

    printf("La moyenne est : %d\n", moyenne);
    {
        float d, e, f;
        float somme1;
        float moyenne1;

        printf("Entrez 3 nombres flottants : ");
        scanf("%f %f %f", &d, &e, &f);

        somme1 = d + e + f;
        moyenne1 = somme1 / 3;

        printf("La moyenne est : %.2f\n", moyenne1);{
        
        int n, s = 0;
        
        printf("Somme des n premiers entiers. Entrez n: \n");
        scanf("%d", &n);

        s = n * (n + 1) / 2;
        printf("La somme des %d premiers entiers est : %d\n", n, s);
        
        }

    }
}