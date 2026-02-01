#ifndef ASSUR_H_INCLUDED
#define ASSUR_H_INCLUDED

typedef struct{

int id;
char nom[20];
char prenom[20];
float plafond;
}Adherent;
typedef struct{
int ref;
int type;
int idAd;
float prix;
} Constat;
Adherent saisirAd();
int verifierADUnique(Adherent TA[20], int nAD,int idx);
int ajouterAdherent(Adherent TA[20], int nAD );
void afficherAdherent(Adherent TA[20], int nAD );
void InitialiserC(Constat TC[3][5]);
Constat saisirConstat();
void ajouterConstat(Constat TC[3][5],Constat c);
void afficherConstat(Constat TC[3][5]);
Constat chercherConstat(Constat TC[3][5], int ref);
int verifierRemboursement(Constat TC[3][5],Adherent TA[20], int nAD, int ref );
void MettreAJour(Constat TC[3][5], int ref,Adherent TA[20], int nAD );
float statistiques(Constat TC[3][5], int type);
#endif // ASSUR_H_INCLUDED


