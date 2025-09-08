#include <stdio.h>
#include <stdlib.h>

int main()
{
       char caractere;

    printf("Entrez un caractere : ");
    scanf("%c", &caractere);

    if ((caractere >= 65 && caractere <= 90) || (caractere >= 97 && caractere <= 122)) {
        printf("'%c' est une lettre alphabetique.\n", caractere);

        if (caractere >= 65 && caractere <= 90) {
            printf("C'est une majuscule.\n");
        }
        else {
            printf("C'est une minuscule.\n");
        }
    }
    else {
        printf("'%c' n'est pas une lettre alphabetique.\n", caractere);
    }    return 0;
}
