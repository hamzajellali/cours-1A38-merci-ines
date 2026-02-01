#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int main() {
    int choix;
    do{
            do{
    printf("****************** \n");
    printf("1-afficher les mots d'une phrase \n ");
    printf("2-afficher les voyelles et leur nombre dans un mot \n ");
    printf("3-construire une phrase \n");
    printf("0-quitter \n ");
    printf("****************** \n ");
    printf("veuillez saisir votre choix : \n");
    scanf("%d",&choix);
            }while (choix<0 || choix>3);
    switch (choix){



    case 1:
        {
            int j,n,i;
            char phrase1[50];
            char mot[10];
            printf("saisir une phrase : \n");
            getchar();
            gets(phrase1);
            j=0;
            n=0;
            i=0;
            for (i=0;i<strlen(phrase1);i++)
            {
                if(phrase1[i]!=' '&& phrase1[i]!='.'){
                    mot[j]=phrase1[i];
                    j++;
            }
                else{

                    mot[j]='\0';
                    n++;
                    printf(" mot %d : %s \n", n, mot);
                }
            }



            break;

        }
    case 2:{
            char mot1[100];
            char c;
            printf("donner un mot : \n");
            scanf("%s",mot1);
            int nb=0;
            int i=0;
            int lg;
            lg=strlen(mot1);
            printf("la liste des voyelles est :  \n");
            for (i=0;i<lg;i++){
                     c = mot1[i];
                        if ((c=='a') || (c=='e') || (c=='i') || (c=='y') || (c=='u') || (c=='o')){
                            printf("%c ", c);
                            printf("\n");
                            nb=nb+1;
            }


            }
            printf( " le nombre de voyelles dans  %s est %d \n ",mot1,nb);
            break;

    }
        case 3:
                {
                int n,i,j;
                printf("Donnez le nombre de mots : ");
                scanf("%d", &n);
                char mot[15][15];
                char motsDesordre[15][15];
                int ordreMots[15];
                printf("Donnez %d mots pour construire une phrase : ", n);
                for ( i = 0; i < n; i++) {
                    scanf("%s", mot[i]);
                }
                srand(time(NULL));
                for ( i = n ; i > 0; i--) {
                     j = rand() % (i + 1);
                    if (i != j) {
                        strcpy(motsDesordre[i], mot[j]);
                        strcpy(motsDesordre[j], mot[i]);
                    }
                }
                printf("Voici la liste des mots mélangés : ");
                for ( i = 0; i < n; i++) {
                    printf("%s ", motsDesordre[i]);
                }
                printf("\n");
                for ( i = 0; i < n; i++){
                printf("Entrez l'ordre du mots %d : ", i+1);

                    scanf("%d", &ordreMots[i]);
                }

                char phraseConstruite[100];
                phraseConstruite[0] = '\0';

                for ( i = 0; i < n; i++) {
                    strcat(phraseConstruite, motsDesordre[ordreMots[i] - 1]);
                    if (i < n - 1) {
                        strcat(phraseConstruite, " ");
                    }
                }
                char phraseSource[] = "votre phrase source ici";
                if (strcmp(phraseConstruite, phraseSource) == 0) {
                    printf("Bravo, c'est la bonne réponse !\n");
                    printf("La phrase est : %s\n", phraseConstruite);
                } else {
                    printf("La phrase n'a pas de sens : %s\n", phraseConstruite);
                }
                break;
         }

    }
    }while (choix!=0);
    return 0;
}

