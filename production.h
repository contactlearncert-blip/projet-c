#ifndef PRODUCTION_H
#define PRODUCTION_H

typedef struct {
    int id;
    int id_machine;
    char produit[50];
    float quantite;
    float heures;
} Production;

void ajouter_production();
void voir_productions();    
void rapport_rendement();



#endif
