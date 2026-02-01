#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int choix;

    do {
        printf("Bienvenue au jeu du mystere\n");
        printf("Veuillez choisir le niveau :\n");
        printf("1. Niveau facile\n");
        printf("2. Niveau moyen\n");
        printf("3. Niveau difficile\n");
        printf("0. Quitter\n");
        scanf("%d", &choix);

        switch (choix) {
            case 1: {
                printf("Niveau facile : Le mystère est un nombre entre 0 et 100\n");
                int x = rand() % 101;
                int nbr_my, i = 0;

                printf("Devinez le nombre mystere entre 0 et 100 : ");
                scanf("%d", &nbr_my);

                while (i < 15) {
                    if (x > nbr_my) {
                        printf("C'est plus\n");
                    } else if (x < nbr_my) {
                        printf("C'est moins, il vous reste %d essais\n", 15 - i);
                    } else {
                        printf("Bravo, vous avez trouvé en %d essais.\n", i + 1);
                        break;
                    }

                    i++;
                    printf("Devinez le nombre mystere : ");
                    scanf("%d", &nbr_my);
                }
                break;
            }

            case 2: {
                printf("Niveau moyen : Le mystère est un nombre entre 0 et 10000\n");
                int x = rand() % 10001;
                int nbr_my, i = 0;

                printf("Devinez le nombre mystere entre 0 et 10000 : ");
                scanf("%d", &nbr_my);

                while (i < 10) {
                    if (x > nbr_my) {
                        printf("C'est plus\n");
                    } else if (x < nbr_my) {
                        printf("C'est moins, il vous reste %d essais\n", 10 - i);
                    } else {
                        printf("Bravo, vous avez trouvé en %d essais.\n", i + 1);
                        break;
                    }

                    i++;
                    printf("Devinez le nombre mystere : ");
                    scanf("%d", &nbr_my);
                }
                break;
            }

            case 3: {
                printf("Niveau difficile : Le mystère est composé par un nombre entre 10 et 100 et un caractère\n");

                srand(time(NULL));

                // Tirage au sort du nombre et du caractère mystère
                int nbr_mystere = rand() % 91 + 10;  // Un nombre entre 10 et 100
                char char_mystere = 'A' + rand() % 26;  // Un caractère entre A et Z

                printf("Devinez le nombre et le caractère mystere (entre A et Z) en 10 tentatives au maximum.\n");

                int tentatives = 10;
                do {
                    int nbr_user;
                    char char_user;

                    printf("Tentative %d : ", tentatives + 1);
                    scanf("%d %c", &nbr_user, &char_user);

                    if (nbr_user == nbr_mystere && char_user == char_mystere) {
                        printf("Bravo, vous avez trouvé le nombre et le caractère mystere !\n");
                        break;
                    } else if (nbr_user < nbr_mystere) {
                        printf("Le nombre mystère est supérieur.\n");
                    } else {
                        printf("Le nombre mystère est inférieur.\n");
                    }

                    if (char_user < char_mystere) {
                        printf("Le caractère mystère est après.\n");
                    } else {
                        printf("Le caractère mystère est avant.\n");
                    }

                    tentatives++;
                    if (tentatives == 10) {
                        printf("Désolé, vous avez atteint le nombre maximal de tentatives. Le nombre mystère était : %d et le caractère mystère était : %c\n", nbr_mystere, char_mystere);
                        break;
                    }

    } while (choix != 0);

    return 0;
    }
