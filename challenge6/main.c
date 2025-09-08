#include <stdio.h>


    int main(){

    float nombre;

    printf("Entrez un nombre : ");
    scanf("%f", &nombre);

    if (nombre > 0) {
        printf("%.2f est POSITIF.\n", nombre);
    }
    else if (nombre < 0) {
        printf("%.2f est NEGATIF.\n", nombre);
    }
    else {
        printf("Le nombre est NUL.\n");
    }
    return 0;
}
