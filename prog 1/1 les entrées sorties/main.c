//#include <stdio.h>
//#include <stdlib.h>
 //ex1
  /*int main()
{
  char var ='b';
  printf("%d",var);
  return 0;*/
}
//a compilation: error(s), 0 warning(s) (0 minute(s), 0 second(s))
//b: en remplaçant %c par %d,le resulat devient 98 à la place du caractère 'b'
//c:le resulat affiché est a :affichage du code ascii du 97


//ex2

/*#include < stdio.c >
int main()
{int m, n;
 printf("m ?" );
 scanf("%d", &m);
 printf("m = %d\n", &m);
 printf("n ? ");
 scanf("%n", &n);
 printf("n = %d\n", n);
 printf("%d + %d = %d\n",m,n, m+n);
 printf("%d - %d = %d\n", m, n,m-n);
 return 0;*/
}
//ex3
/*#include <stdio.h>

int main()
{    int a, b, c;

    printf("Saisir la valeur de A : ");
    scanf("%d", &a);

    printf("Saisir la valeur de B : ");
    scanf("%d", &b);

    printf("Saisir la valeur de C : ");
    scanf("%d", &c);


    int temp;


    temp = a;
    a = b;
    b = temp;


    temp = b;
    b = c;
    c = temp;


    temp = c;
    c = a;
    a = temp;

    printf("\nLes valeurs échangées :\n");
    printf("A : %d\n", a);
    printf("B : %d\n", b);
    printf("C : %d\n", c);

    return 0;
}*/
//ex4

//x est initialisé à 17
//y est initialisé à 3
//resultat = x + y : resultat = 17 + 3 = 20
//resultat = x - y : resultat = 17 - 3 = 14
//resultat = x * y : resultat =17 * 3 = 51
//resultat = x / y : resultat = 17 / 3 = 5
//c = ++resultat <-- : resultat devient 6 et prend la valeur de 6
//printf("resultat = %d", c); affiche "resultat = 6"
//c = resultat--; : c prend la valeur 6 et resultat est décrémenté de 1 donc resultat devient 5
//printf("resultat = %d", c); <--"resultat = 6
//c = resultat--; : c prend la valeur 6 et resultat est décrémenté de 1 donc resultat devient 5
//printf("resultat = %d", c); <-- "resultat = 5"
//execution finale:
//"resultat = 6"
//"resultat = 6"
//"resultat = 5"


/*ex5
#include <stdio.h>

  {  int main()
    float Q;
    int a, b;
    printf("Veuillez saisir un réel Q : ");
    scanf("%lf", &Q);

    printf("Veuillez saisir un entier a : ");
    scanf("%d", &a);

    printf("Veuillez saisir un entier b : ");
    scanf("%d", &b);
     Q =
    printf("Le résultat de l'expression est : %.3lf\n", Q);

    return 0;
}*/


/*ex6
#include <stdio.h>

int main()
    {int nombreInscrits, nombrePresents;
    printf("Nombre de candidats inscrits ? ");
    scanf("%d", &nombreInscrits);
    printf("Nombre de candidats presents ? ");
    scanf("%d", &nombrePresents);
    double pourcentagePresence = (double)nombrePresents / nombreInscrits * 100;
    printf("Nombre de candidats inscrits = %d\n", nombreInscrits);
    printf("Nombre de candidats presents = %d\n", nombrePresents);
    printf("Pourcentage de presence = %.1lf %%\n", pourcentagePresence);

    return 0;
}*/
