#include <stdio.h>
#include <stdlib.h>

// déclaration des structures 



typedef struct Ingredient
{
    char des[50];
    int qte;
    float prix_u;
}ingredient;


typedef struct Gateau
{
    int type;
    int nbIng;
    ingredient TabIng[100];
} gateau;



// fonction Menu 


int menu()
{
    int choix;

    do
    {
        printf("Veuillez saisir votre choix :\n");
        printf("1: Ajouter un gateau\n");
        printf("2: Afficher tous les gateaux\n");
        printf("3: Calculer le prix d'un gateau\n");
        printf("4: Vendre un gateau\n");
        printf("5: Afficher la recette d'un jour donne\n");
        printf("0: Quitter\n");

        scanf("%d", &choix);
    }
    while((choix < 0) || (choix > 5));

    return choix;
}


// fonction saisir

void saisir (gateau* g)
{
    int i;

   
    do
    {
        printf("type (0 : chocolat, 1 : nougatine et 2 : pistache) : ");
        scanf("%d", &g->type);
    }
	while((g->type < 0) || (g->type > 2));
	
	
    printf("nombre d'ingredients : ");
    scanf("%d", &g->nbIng);
    
    for(i = 0; i<g->nbIng; i++)
    {
        printf("ingredient %d\n", i+1);

        printf("designation : ");
        fflush(stdin);
        gets(g->TabIng[i].des);

        printf("quantite : ");
        scanf("%d", &g->TabIng[i].qte);

        printf("prix unitaire : ");
        scanf("%f", &g->TabIng[i].prix_u);
    }

  

}



// Ajouter un gateau 


void ajouterGateau ( gateau tabG[], gateau g, int* tg)
{
    tabG[*tg] = g;
    (*tg) ++;
}



// fonction d'affichage

void afficher(gateau  tabG [], int  tg)
{
    int i, j;

    printf("\n");

    if(tg == 0)
        printf("Stock de gateaux epuise \n");
    else
    {
        for(i = 0; i<tg; i++)
        {
            switch(tabG[i].type)
            {
            case 0:
                printf("chocolat\t");
                break;
            case 1:
                printf("nougatine\t");
                break;
            case 2:
                printf("pistache\t");
                break;
            }

            printf("%d\n", tabG[i].nbIng);

            for(j = 0; j < tabG[i].nbIng; j++)
            {
                printf("\t%s\t%d\t%.3f\n", tabG[i].TabIng[j].des, tabG[i].TabIng[j].qte, tabG[i].TabIng[j].prix_u);
            }
        }

    }
    printf("\n");

}

// fonction de reherche

void trouver(gateau tabG[],int tg, int type, int *pos)
{
    int i;

    i = 0;
    while((i < tg) && (tabG[i].type != type))
        i++;
    if(i < tg)
        *pos = i;
    else
        *pos = -1;
}



// Calculer prix d'un gateau

float calculerPrix(gateau g)
{
    float cout = 0, prix;
    int i;

    for(i = 0; i < g.nbIng; i++)
        cout = cout + g.TabIng[i].qte * g.TabIng[i].prix_u;

    switch(g.type)
    {
    case 0 :
        prix = cout * 1.1;   // ou bien prix = cout + ( cout *10 % 100 );
        break;
    case 1 :
        prix = cout * 1.15;
        break;
    case 2 :
        prix = cout * 1.2;
        break;
    }

    return prix;
}


// initialiser la matrice 

void initialiser(int matV [][7], float tabP[])
{
    int i, j;

    for(i = 0; i < 3; i++)
        for(j = 0; j < 7; j++)
            matV[i][j] = 0;

    for(i = 0; i < 7; i++)
        tabP[i] = 0;
}



// supprimer un gateau

void Supprimer_gateau(gateau tabG[],int* tg, int type)
{
    int i, pos;

    
    trouver(tabG,*tg,type,&pos);
   
    for(i = pos; i < *tg; i++)
        tabG[i] = tabG[i+1];

    (*tg) --;
}


// la fonction vendre

void vendre(int matV[][7], gateau tabG[], int type, int jour, int* tg, float tabP[])
{
    int pos;

    float prix;

    trouver(tabG,*tg,type,&pos);
    if(pos == -1)
        printf("type de gateau introuvable\n");
    else
    {
        //mise à jour nb gateaux vendus dans matV
        matV[type][jour-1] ++ ;

        //mise à jour recette dans le tableau des chiffres d'affaires
        prix = calculerPrix(tabG[pos]);
        tabP[jour-1] += prix;

        Supprimer_gateau(tabG, tg, type); 

    }
}


// Afficher la recette d'un jour

void afficherRecette(int matV[][7],  int jour, float tabP[])
{
    printf("Recette du jour = %.3f\n", tabP[jour-1]);
    printf("Nombre de gateaux vendus :\tchocolat %d,\tnougatine %d,\tpistache %d\n", matV[0][jour-1], matV[1][jour-1], matV[2][jour-1]);
}

// Affiche la matrice des ventes

void Afficher_ventes(int matV[][7])
{
    int i, j;
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 7; j++)
            printf("%7d", matV[i][j]);
        printf("\n");
    }
}

// Affichage du chiffre d'affaire

void Afficher_Chiff_affaires(float tabP[])
{
    int i;

    for(i = 0; i < 7; i++)
        printf("%.3f\t", tabP[i]);
    printf("\n");
}


// fonction principale main

int main()
{
    gateau G, tabG[100];
    int choix, tg=0, jour, type, matV[3][7];
    float prix_v, tabP[7];

    initialiser(matV, tabP);

    do
    {
        choix = menu();
        switch(choix)
        {
        case 1:
            saisir (&G);
            ajouterGateau (tabG, G, &tg);
            afficher(tabG, tg);
            break;

        case 2:
            afficher(tabG, tg);
            break;

        case 3:
            saisir (&G);
            prix_v = calculerPrix(G);
            printf ("Le prix de vente de ce gateau est de %.3f\n", prix_v);
            break;

        case 4:
            do
            {
                printf("Choisir le type de gateau (0 : chocolat, 1 : nougatine et 2 : pistache) : ");
                scanf("%d", &type);
            }
            while((type < 0) || (type > 2));  // ou bien while((type != 1) && (type != 2) && (type != 3));

            do
            {
                printf("Choisir le jour de la vente (1 : lundi, 2 : mardi, 3 : mercredi, 4 : jeudi, 5 : vendredi, 6 : samedi et 7 : dimache) : ");
                scanf("%d", &jour);
            }
            while((jour < 1) || (jour > 7));

            vendre(matV, tabG, type, jour, &tg, tabP);
            Afficher_ventes(matV);
            Afficher_Chiff_affaires(tabP);
            afficher(tabG, tg);
            break;

        case 5:
            do
            {
                printf("Choisir le jour (1 : lundi, 2 : mardi, 3 : mercredi, 4 : jeudi, 5 : vendredi, 6 : samedi et 7 : dimache) : ");
                scanf("%d", &jour);
            }
            while((jour < 1) || (jour > 7));
            afficherRecette(matV, jour, tabP);
            break;
        }

    }
    while(choix != 0);

    return 0;
}


