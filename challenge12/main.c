#include <stdio.h>
#include <stdlib.h>

int main()
{
   int h1, m1, s1;
    int h2, m2, s2;

    printf("Enter the first time (HH MM SS): ");
    scanf("%d %d %d", &h1, &m1, &s1);

    printf("Enter the second time (HH MM SS): ");
    scanf("%d %d %d", &h2, &m2, &s2);

    if (h1 < h2) {
    printf("The first time comes before the second.\n");
    }
    else if (h1 > h2) {
    printf("The second time comes before the first.\n");
    }
    if (m1 < m2) {
    printf("The first time comes before the second.\n");
    }
    else if (m1 > m2) {
    printf("The second time comes before the first.\n");
    }
    if (s1 < s2) {
    printf("The first time comes before the second.\n");
    }
    else if (s1 > s2) {
    printf("The second time comes before the first.\n");
    }
    else {
    printf("Both times are identical.\n");
    }    return 0;
}
