#include <stdio.h>
#include <stdlib.h>

int main()
{
int number;
 printf("enter a number between 1 to 7 : ");
 scanf("%d",&number);
 switch (number) {
     case 1:
     printf ("monday");
     break;
     case 2:
     printf ("tuesday");
     break;
     case 3:
     printf ("wednesday");
     break;
     case 4:
     printf ("thusday");
     break;
     case 5:
     printf ("friday");
     break;
     case 6:
     printf ("saturday");
     break;
     case 7:
     printf ("sunday");
     break;
     default :
     printf("invalid number");

 }    return 0;
}
