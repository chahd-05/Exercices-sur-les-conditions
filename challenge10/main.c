#include <stdio.h>
#include <stdlib.h>

int main()
{
       int nombre;
    printf ("entrer un nombre entre 1 et 7 : ");
    scanf ("%d",&nombre);

    switch (nombre) {
case 1 :
    printf ("lundi");

case 2 :
    printf (" mardi");

case 3:
    printf (" mercredi");

case 4 :
        printf(" jeudi");

case 5 :
        printf (" vendredi");

case 6 :
        printf (" samedi");

case 7 :
        printf (" dimanche");
}
    return 0;
}
