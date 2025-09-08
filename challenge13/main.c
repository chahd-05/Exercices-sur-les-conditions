#include <stdio.h>
#include <math.h>

int main()
{
 double x1, y1, x2, y2;
    double x, y;

    printf("Entrez les coordonnées de la première extrémité du segment (x1 y1) : ");
    scanf("%lf %lf", &x1, &y1);

    printf("Entrez les coordonnées de la deuxième extrémité du segment (x2 y2) : ");
    scanf("%lf %lf", &x2, &y2);

    printf("Entrez les coordonnées du point à tester (x y) : ");
    scanf("%lf %lf", &x, &y);

    if ((x - x1)*(y2 - y1) == (y - y1)*(x2 - x1) &&
        x >= fmin(x1, x2) && x <= fmax(x1, x2) &&
        y >= fmin(y1, y2) && y <= fmax(y1, y2)) {
        printf("Le point est sur le segment.\n");
    } else {
        printf("Le point n'est pas sur le segment.\n");
    }
    return 0;
}
