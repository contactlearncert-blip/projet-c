#ifndef MACHINES_H
#define MACHINES_H

typedef struct {
    int id;
    char nom[50];
    float capacite_par_heure;
} Machine;

void ajoute_machine();
void voir_machines();
float get_capacite_machine(int id);

#endif
