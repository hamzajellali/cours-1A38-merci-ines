#include <stdio.h>
#include <stdlib.h>

int main()
{ int annee_naissance, i, a, d,age;
  float taille, poids,budget_max;
  float imc;
  float tarifdecotisationfinal,tarifdecotisationdebase;
  int niveau;
  printf("Veuillez entrer vos donnees:\n");
  printf("annee de naisssance:");
  scanf("%d",&annee_naissance);
  printf("Taille (en m):");
  scanf("%f",&taille);
  printf("Poids (en m):");
  scanf("%f",&poids);
  printf("les antecedents medicaux:\n");
  printf("les interventions chirurgicales lors des 10 dernières annees (1 si oui, 0 si non):");
  scanf("%d",&i);
  printf("un arret de travail de plus d'un mois lors des 5 dernieres annees (1 si oui, 0 si non):");
  scanf("%d",&a);
  printf("depistage de serologies virales (0 si aucun, 1 si VHA[hepatite A], 2 si VHB[hepatite B], 3 si VHC[hepatite C] et 4 si VIH[SIDA]):");
  scanf("%d",&d);
  printf("Budget maximal:");
  scanf("%f",&budget_max);
  imc=(poids/(taille*taille));
  printf("l imc = %f\n", imc);
  age=(2023-annee_naissance);
  printf("age = %d\n",age);
  tarifdecotisationdebase = 0;
  if (i == 1 || a == 1 || d == 1 || d == 2 || d == 3 || d == 4) {
        printf("Demande d adhesion rejetee");
        printf("Le client potentiel est considere a haut risque\n");
    if (age > 50 || d == 1 || d == 2 || d == 3 || d == 4 || (imc > 16.5 && imc < 30)) {
        printf("Le client est considere a moyen risque.\n");

    }
        if (budget_max >= 1500 * 1.15) {
            printf("Niveau 1\n");
        }
        if (budget_max >= 1800 * 1.15) {
            printf("Niveau 2\n");
        }
        if (budget_max >= 2100 * 1.15) {
            printf("Niveau 3\n");
        }
    } else {
        printf("Le client est considere a faible risque.\n");
        if (budget_max >= 1500) {
            printf("Niveau 1\n");
        }
        if (budget_max >= 1800) {
            printf("Niveau 2\n");
        }
        if (budget_max >= 2100) {
            printf("Niveau 3\n");
        }
    }
  printf("Niveaux de prestations possibles :\n");
  printf("1. Maximum de prestations remboursees = 3000 DT par an et par prestataire  dans ce cas\n");
  printf("2. Maximum de prestations remboursees = 3500 DT par an et par prestataire  dans ce cas\n");
  printf("3. Maximum de prestations remboursees = 5000 DT par an et par prestataire  dans ce cas\n");
  printf("Saisissez le niveau (1, 2 ou 3): ");
  scanf("%d", &niveau);
   switch (niveau) {
        case 1:
            tarifdecotisationdebase == 1500;
            break;
        case 2:
            tarifdecotisationdebase == 1800;
            break;
        case 3:
            tarifdecotisationdebase == 2100;
            break;
        default:
            printf("Niveau invalide.\n");
    printf("Le tarif de cotisation final est : %.2f DT\n", tarifdecotisationfinal);
    }
      if (tarifdecotisationfinal < budget_max) {
        printf("Niveau de prestations: %d, Tarif de cotisation final: %.2f DT\n", niveau, tarifdecotisationfinal);
    } else {
        printf("Le tarif de cotisation final (%.2f DT) depasse le budget maximal (%.2f DT) pour ce niveau de prestations.\n", tarifdecotisationfinal, budget_max);
    }
   if (niveau=1){
    printf("détails des plafonds de remboursement :\n");
    printf("Consultations :20 DT / acte\n");
    printf("Médicaments : 400 DT \n");
    printf("Analyses : 150 DT \n");
    printf("Radiologie : 180 DT\n");
    printf("Chirurgie : 1500 DT\n");
    printf("maximum de prestations remboursees = 3000 DT par an et par prestataire dans ce cas");
     }else if (niveau=2){
        printf("détails des plafonds de remboursement :\n");
        printf("Consultations :30 DT / acte\n");
        printf("Médicaments : 600 DT \n");
        printf("Analyses : 200 DT \n");
        printf("Radiologie : 250 DT\n");
        printf("Chirurgie : 1800 DT\n");
        printf("maximum de prestations remboursees = 3000 DT par an et par prestataire dans ce cas");
     }else{
        printf("détails des plafonds de remboursement :\n");
        printf("Consultations :40 DT / acte\n");
        printf("Médicaments : 600 DT \n");
        printf("Analyses : 300 DT \n");
        printf("Radiologie : 300 DT\n");
        printf("Chirurgie : 2000 DT\n");
        printf("maximum de prestations remboursees = 3000 DT par an et par prestataire dans ce cas");
     }
return 0;
 }
