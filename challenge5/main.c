#include <stdio.h>
#include <stdlib.h>

int main()
{
    int choix;
    int annees;
    int mois, jours, heures, minutes, secondes;

    printf("Entrez le nombre d'annees : ");
    scanf("%d", &annees);


    mois = annees * 12;
    jours = annees * 365;
    heures = jours * 24;
    minutes = heures * 60;
    secondes = minutes * 60;

    do {
        printf("1. Convertir en mois\n");
        printf("2. Convertir en jours\n");
        printf("3. Convertir en heures\n");
        printf("4. Convertir en minutes\n");
        printf("5. Convertir en secondes\n");
        printf("0. Quitter\n");
        printf("Choisissez une option : ");
        scanf("%d", &choix);

        if (choix == 1) {
            printf("%d annee(s) = %d mois\n", annees, mois);
        }
        else if (choix == 2) {
            printf("%d annee(s) = %d jours\n", annees, jours);
        }
        else if (choix == 3) {
            printf("%d annee(s) = %d heures\n", annees, heures);
        }
        else if (choix == 4) {
            printf("%d annee(s) = %d minutes\n", annees, minutes);
        }
        else if (choix == 5) {
            printf("%d annee(s) = %d secondes\n", annees, secondes);
        }
        else if (choix == 0) {
            printf("Au revoir !\n");
        }
        else {
            printf("Option invalide, veuillez reessayer.\n");
        }

    } while (choix != 0);
    return 0;
}
