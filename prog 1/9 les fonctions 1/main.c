#include <stdio.h>
#include <stdlib.h>

#include "assur.h"
int main()
    {
        Adherent TA[20];
        Constat TC[3][5], c;
        int choix,nAD=0;
        int refX, typeX;
        float f;
        InitialiserC(TC);
        do
            {
                do
                    {
                printf(" * * * * * * * * M E N U * * * * * * * * *\n");
                printf(" 1 ajouter adherent\n");
                printf(" 2 afficher les adherents\n");
                printf(" 3 ajouter Constat\n");
                printf(" 4 afficher les constats\n");
                printf(" 5 chercher et afficher un constat\n");
                printf(" 6 Mettre a jour montant de plafond\n");
                printf(" 7 statistique\n");
                scanf("%d",&choix);
                    }while(choix<0 || choix>7);
                        switch(choix)
                                {
                                    case 1:
                                        nAD=ajouterAdherent(TA,nAD);
                                        break;
                                    case 2:
                                        afficherAdherent(TA,nAD);
                                        break;
                                    case 3:
                                        c=saisirConstat();
                                        ajouterConstat(TC,c);
                                        break;
                                    case 4:
                                        afficherConstat(TC);
                                        break;
                                    case 5:
                                        printf("donner la reference\n");
                                        scanf("%d",&refX);
                                        c=chercherConstat(TC, refX);
                                        if(c.ref==-1){
                                                printf("cette reference ma thammech ! \n");}
                                        else{
                                                printf("type =%d, ref=%d, id de laderent=%d , prix=%f\n",c.type,c.ref,c.idAd,c.prix);}
                                                break;
                                    case 6:
                                        printf("donner la reference du constat\n");
                                        scanf("%d",&refX);
                                        MettreAJour(TC,refX,TA,nAD );
                                         break;
                                    case 7:
                                        printf("donner un type\n");
                                        scanf("%d",&typeX);
                                        f=statistiques(TC,typeX);
                                        printf("monatant total =%f\n",f);
                                        break;
                                        }
                                        }while(choix!=0);
        return 0;
        }
