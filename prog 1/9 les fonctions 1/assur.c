
#include<stdio.h>
#include<stdlib.h>
#include "assur.h"
Adherent saisirAd(){

    Adherent zzz;
    printf("donner l'id\n");
    scanf("%d",&zzz.id);
    printf("donner le nom\n");
    scanf("%s",zzz.nom);
    printf("donner le prenom\n");
    scanf("%s",zzz.prenom);
    printf("donner le plafond\n");
    scanf("%f",&zzz.plafond);
    return zzz;
    }
int verifierADUnique(Adherent TA[20], int nAD,int id)
    {
    int i;
    int trouve=0;
    printf("id recherche%d\n",id);
    for(i=0; i<nAD && trouve==0; i++)
        {
            if(id==TA[i].id)
            trouve=1;
        }
    return trouve;
    }
int ajouterAdherent(Adherent TA[20], int nAD )
    {
    int trouve,x ;
    Adherent a;
    a=saisirAd();
    x=a.id;
    trouve=verifierADUnique( TA, nAD, x);
    if(trouve==0)
    {
    TA[nAD]=a;
    nAD++;
    }
    else
    {
    printf("l'adherent existe deja dans le tableau\n");
    }
    return nAD;
    }
void afficherAdherent(Adherent TA[20], int nAD )
    {
    int i;
    printf("nAD=%d \n",nAD);
    for(i=0;i<nAD;i++)
    {
    printf(" i=%d \n",i);
    printf("id=%d,nom=%s,prenom=%s,plafond=%.3f\n",TA[i].id,TA[i].nom,TA[i].prenom,TA[i].plafond);
    }
    }
void InitialiserC(Constat TC[3][5])
    {
    int i,j;
    for(i=0;i<3;i++)
    {
    for(j=0;j<5;j++)
    {
    TC[i][j].ref=0;
    }
    }
    }
Constat saisirConstat(Adherent TA[20], int nAD)
    {
    Constat c;
    int trv=0;
    printf("donner la reference\n");
    scanf("%d",&c.ref);
    do
        {
    printf("donner le tye : 0:... 1:.... 2:...\n");
    scanf("%d",&c.type);
    }while(!(c.type==0 || c.type==1 || c.type==2));
    do
    {
    printf("donner le identif\n");
    scanf("%d",&c.idAd);
    trv=verifierADUnique( TA, nAD, c.idAd);
    if(trv==0)
    {
    printf("vrfff\n");
    }
    }while(!trv);
    printf("donner le prix a rem\n");
    scanf("%f",&c.prix);
    return c;
    }
    void ajouterConstat(Constat TC[3][5],Constat c)
    {
    int i, cbon=0;
    for(i=0; i<5 && cbon==0; i++)
    {
        if(TC[c.type][i].ref==0)
        {
        TC[c.type][i]=c;
        cbon=1;
        }
    }
    if(cbon==0)
    {
    printf("tableau plein\n");
    }
    }
void afficherConstat(Constat TC[3][5])
    {
    int i,j;
    for(i=0;i<3;i++)
    {
        for(j=0;j<5;j++)
        {
            printf("reference=%d, Type=%d, id adhrenet=%d, prix=%.3f\n",TC[i][j].ref,TC[i][j].type,TC[i][j].idAd,TC[i][j].prix);
        }
    }
    }
Constat chercherConstat(Constat TC[3][5], int ref)
    {
    Constat c;
    c.ref=-1;
    int i,j,trouve=0;
    for(i=0; i<3 && !trouve; i++)
        {
            for(j=0; j<5 && !trouve; j++)
                {
                    if(TC[i][j].ref==ref)
                {
                        c=TC[i][j];
                        trouve=1;
                }
                }
        }
    return c;
    }
int verifierRemboursement(Constat TC[3][5],Adherent TA[20], int nAD, int ref )
    {
    int i,verif=-1;
    Constat c=chercherConstat(TC,ref);
    if(c.ref!=-1)
        {
            for(i=0; i<nAD && verif==-1; i++)
        {
            if(TA[i].id==c.idAd)
                {
                        if(c.prix>TA[i].plafond)
                        verif=0;
                        else
                                {verif=1;}


                                }else
            {printf("ref ne se trouve pas!\n");}
        }
        }
return verif;
}
void MettreAJour(Constat TC[3][5], int ref,Adherent TA[20], int nAD )
    {
    int i;
    Constat c=chercherConstat(TC,ref);
    int v=verifierRemboursement(TC,TA,nAD,ref);
    if(v)
        {
            for(i=0; i<nAD ; i++)
                {
                    if(TA[i].id==c.idAd)
                            {
                        TA[i].plafond-=TA[i].plafond*0.1;
                            }
                }
        }
        else
            printf("ne peut pas etre rem\n");
        }
float statistiques(Constat TC[3][5], int type)
    {
    int i;
    float x=0;
    for(i=0;i<5;i++)
    {
    if(TC[type][i].ref!=0)
    {
        x+=TC[type][i].prix;
    }
    }
return x;
};

