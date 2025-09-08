#include <stdio.h>
#include <stdlib.h>

int main()
{
 int a, b, resultat;

    printf("Entrez le premier entier : ");
    scanf("%d", &a);

    printf("Entrez le deuxieme entier : ");
    scanf("%d", &b);

    if (a == b) {
        resultat = (a + b) * 3;
    }

    else {
        resultat = a + b;
    }
    printf("Resultat : %d\n", resultat);

     return 0;
}
