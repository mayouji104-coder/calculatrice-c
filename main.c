#include <stdio.h>
#include "operations.h"

int main(void) {
    int choix;
    double a, b;

    printf("===== CALCULATRICE =====\n");
    printf("1. Addition\n");
    printf("2. Soustraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("0. Quitter\n");

    do {
        printf("\nVotre choix : ");
        scanf("%d", &choix);

        if (choix >= 1 && choix <= 4) {
            printf("Entrez le premier nombre : ");
            scanf("%lf", &a);
            printf("Entrez le deuxieme nombre : ");
            scanf("%lf", &b);
        }

        switch (choix) {
            case 1:
                printf("Resultat : %.2lf\n", addition(a, b));
                break;
            case 2:
                printf("Resultat : %.2lf\n", soustraction(a, b));
                break;
            case 3:
                printf("Resultat : %.2lf\n", multiplication(a, b));
                break;
            case 4:
                if (b == 0)
                    printf("Erreur : division par zero !\n");
                else
                    printf("Resultat : %.2lf\n", division(a, b));
                break;
            case 0:
                printf("Au revoir !\n");
                break;
            default:
                printf("Choix invalide.\n");
        }
    } while (choix != 0);

    return 0;
}