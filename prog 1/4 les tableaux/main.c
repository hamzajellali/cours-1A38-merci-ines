#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()

{ //declaration de nombre de mesure et temp et humd
     int n;
     int modif;
     float stemp;
     float shum;
     float max,min;
     int posmax,posmin;
     float sommemoye1, sommemoye2;
     float nv;
     float ecarttype,somme_carres_diff;
     //donner le nombre de mesure
     do{
            printf(" donner le nombre de mesures journalieres:\n");
            scanf("%d",&n);
        }while ((n<1) || (n>15));
    //declaration des 2 tableaux
    float t1[n];
    float t2[n];
    //remplissage du tab1
    int i;
    for (i=0;i<n;i++){
        printf("donner les donnees de temperature %d \n",i++);
        scanf("%f",&t1[i]);
    }

    //remplissage du tab2
    for (i=0;i<n;i++){
        printf("donner les mesures d humidite %d \n",i++);
        scanf("%f",&t2[i]);
    }


    int choix;
    //menu
    do{
    printf("1 - afficher les mesures de temperatures\n");
    printf("2-afficher les mesures de l humidite \n");
    printf("3-modifier la valeur d'une prise donnees par son numero\n");
    printf("4-calculer et afficher l'humidite maximale et minimale et leurs de prises asociees\n ");
    printf("5-calculer et afficher la moyenne humidite et temperature \n");
    printf("6-calculer l'ecart type de l humidite pour detecterles pannes du systeme d 'irrigation\n");
    printf("7-quitter");
    scanf("%d",&choix);
    //choisir la fonction
    switch (choix)
    {


        case 1:



             //affichage du tab 1
            for (i=0;i<=n;i++)
            {
                printf("%f\t", t1[i]);
            }
    break;

        case 2:



             //affichage du tab 2
            for (i=0;i<=n;i++)
            {
                printf("%f\t",t2[i]);
            }
            break;



        case 3:

            //modification d'une prise de donnee par son num
            do{
                printf(" 1 si tu veux modifier une valeur de temp et 2 si tu veux modifier une valeur de humidite:\n ");
                scanf("%d",&modif);
                if(modif==1)
                {
                    do{
                        printf("entrer le num case que vous voulez  changer");
                        scanf("%d",&t1[i]);
                        printf("donner la valeur que vous voulez chnager");
                        scanf("%f",&nv);
                        for (i=0;i<n;i++){
                            t1[i]=nv;
                        }
                    }while(i>0 && i<n);
                if(modif==1)
                {
                    do{
                       printf("entrer le num case que vous voulez  changer");
                        scanf("%d",&t2[i]);
                        printf("donner la valeur que vous voulez chnager");
                        scanf("%f",&nv);
                        for (i=0;i<n;i++){
                            t2[i]=nv;
                    }


               } while (modif!=1 && modif!=2);
                }
            break;
        case 4:

        max=t2[0];
        posmax=0;
        min=t2[0];
        posmin=0;
        for (i=1;i<n;i++)
        {
            if(t2[i]>max){max=t2[i];posmax=i;}
            if(t2[i]<min){min=t2[i];posmin=i;}
        }
        printf("l humidite maximale %f :\n",max);
        printf("l humidite minimale %f :\n",min);
        break;
        case 5:
            //calculer et affichier la moyenne humidite et temprature

            stemp=0;
            shum=0;
            for (i=0;i<=n;i++)
            {
                stemp=stemp+t1[i] ;
                sommemoye1=stemp/n;
                printf(" la temperature moyenne %f",sommemoye1);
                shum=shum+t2[i];
                sommemoye2=shum/2;
                printf(" l humidite moyenne %f",sommemoye2);
            }
            break;
        case 6:
            //calcul de l ecart type
        {

        ecarttype = 0;
        somme_carres_diff = 0;

    for ( i = 0; i < n; i++) {
        somme_carres_diff += pow(t2[i] - sommemoye2, 2);
    }

        ecarttype = sqrt(somme_carres_diff / n);

    printf("Écart type de l'humidité : %f\n", ecarttype);
        }
        case 7:
            {
            break;
    }
    }while(choix!=7);}

}
}
return 0;
}
