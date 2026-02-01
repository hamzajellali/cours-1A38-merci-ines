#include <stdio.h>
#include <stdlib.h>

int main()
{
     int rayons, produits;
     int choix;
     int prix_total[produits];
     int pt;

    printf("Donner le nombre de rayons : \n");
    scanf("%d", &rayons);

    printf("Donner le nombre de produits : \n");
    scanf("%d", &produits);

    int prod[rayons][produits];
    int i, j;

    for (i = 0; i < rayons; i++) {
        for (j = 0; j < produits; j++) {
            printf("Donner le produit  %d au rayon %d m[%d][%d] : ",i+1,j+1, i, j);
            scanf("%d", &prod[i][j]);
        }
    }

    printf("prod :\n");


    do {

        //menu
        printf("*****************\n");
        printf("1-Afficher les produits\n");
        printf("2-Mettre à jour la quantité d'un produit donné dans un rayon donné\n");
        printf("3-Calculer et afficher la quantité totale de chaque produit\n");
        printf("4-Saisir le prix unitaire de chaque produit\n");
        printf("5-Calculer et stocker dans un tableau  le prix total de chaque produits\n");
        printf("6-Supprimer du tableau des prix totaux  égale à zéro\n");
        printf("7-ordonner le tableau des prix totaux\n");
        printf("8-chercher un prix total donné\n");
        printf("0-quitter\n");
        printf("**************\n");
        printf("entrer votre choix :\n");
        scanf("%d",&choix);
        switch (choix){
        case 1:
            //affichage matrice
            for (i = 0; i < produits; i++) {
                for (j = 0; j < produits; j++) {
                    printf("%d\t", prod[i][j]);
                }
            printf("\n");
            }
            break;
        case 2:
{

                int nq,pr,ray;
                printf("donner le produit a mettre a jour: \n");
                scanf("%d",&pr);
                printf("donner un rayon : \n");
                scanf("%d",&ray);
                printf("donner la nouvelle quantité :\n");
                scanf("%d",&nq);
                prod[pr][ray]=nq;
}
                break;
        case 3:
            {
                int somme[produits],s;
                printf("la quantité totale de ce produit: \n");
                for(j=0;j<produits;j++)
                {
                    s=0;
                    for(i=0;i<rayons;i++){
                        s=s+prod[i][j];}
                        somme[j]=s;
                    }

                for (j=0;j<rayons;j++){
                    printf("%d\t",somme[j]);
                }
            }
            break;
        case 4:
            {   int prix[produits];
                for(j=0;j<produits;j++){
                    printf("donner le prix unitaire du produit %d : \n",j+1);
                    scanf("%d",&prix[j]);

                }

            }
            break;
           case 5:


            {
                int prix_total[produits];
                for (j = 0; j < produits; j++) {
                    int somme = 0;
                        for (i = 0; i < rayons; i++) {
                            somme= somme+prod[i][j];
                        }
                    prix_total[j] = somme;
                    }
            printf("Prix total des produits (c) :\n");
            for (j = 0; j < produits; j++) {
                        printf("produit %d : %d \n", j + 1, prix_total[j]);
            }
        }
        break;
        printf("\n");
            case 6:
            {


                for (j = 0; j < produits; j++) {
                        int nv = 0;
            if (prix_total[j] != 0) {
            prix_total[nv] = prix_total[j];
            nv++;
        }
                }
            }
        break;
            case 7:
                {
                //tri par selection
                int pmin,j,temp;
                for (i=0;i<rayons-1;i++){
                   pmin=i;
                   for(j=i+1;j<produits;j++){

                   if ( prix_total[j]<prix_total[pmin])
                    temp=prix_total[rayons];
                   prix_total[j]=prix_total[pmin];
                    prix_total[pmin]=temp;
                }
                }
                }
            case 8:
                {
               int debut=0;
               int fin=j-1;
               int trouve=0;
               int milieu=0;
               do
               {printf("donner une valeur d'un prix total:");
                scanf("%d",&pt);}while(pt<=0);
               while((trouve==0)&&(debut<=fin))
                {  milieu=(debut+fin)/2;
                   for(i=debut;i<=fin;i++)
                   {
                       if(pt[milieu]>pt){fin=milieu-1;}
                       else if(pt[milieu]<pt){debut=milieu+1;}
                       else trouve=1;
                   }
                }
               if(trouve==1)printf("cette valeur %d existe parmi les prix totaux des produits\n",pt);
               else printf("cette valeur %d n existe pas parmi les prix totaux des produits\n",pt);
               break;
    }

        default :
            break;




    }
    }while(choix!=0 || choix>8);

     return 0;
}



