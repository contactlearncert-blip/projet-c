#include <stdio.h>
#include "machines.h"

// ================= AJOUTER MACHINE =================
void ajoute_machine()
{
    FILE *file = fopen("machines.txt", "a");

    if (file == NULL) {
        printf("Erreur ouverture fichier\n");
        return;
    }

    Machine mach;

    printf("\n=== AJOUTER MACHINE ===\n");

    printf("ID: ");
    scanf("%d", &mach.id);

    printf("Nom: ");
    scanf("%s", mach.nom);

    printf("Capacité (u/h): ");
    scanf("%f", &mach.capacite_par_heure);

    fprintf(file, "%d %s %.2f\n",
            mach.id,
            mach.nom,
            mach.capacite_par_heure);

    fclose(file);
    printf("Machine ajoutée ✅\n");
}

// ================= VOIR MACHINES =================
void voir_machines()
{
    FILE *file = fopen("machines.txt", "r");

    if (file == NULL) {
        printf("Aucune machine trouvée\n");
        return;
    }

    Machine mach;
    printf("\n=== MACHINES ===\n");

    while (fscanf(file, "%d %s %f",
                  &mach.id,
                  mach.nom,
                  &mach.capacite_par_heure) != EOF)
    {
        printf("ID:%d | %s | %.2f u/h\n",
               mach.id,
               mach.nom,
               mach.capacite_par_heure);
    }

    fclose(file);
}

// ================= GET CAPACITE PAR ID =================
float get_capacite_machine(int id)
{
    FILE *file = fopen("machines.txt", "r");
    Machine mach;

    if (file == NULL) return -1;

    while (fscanf(file, "%d %s %f",
                  &mach.id,
                  mach.nom,
                  &mach.capacite_par_heure) != EOF)
    {
        if (mach.id == id) {
            fclose(file);
            return mach.capacite_par_heure;
        }
    }

    fclose(file);
    return -1; // non trouvée
}
