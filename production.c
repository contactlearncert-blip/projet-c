#include <stdio.h>
#include "production.h"
#include "machines.h"

// ================= AJOUTER PRODUCTION =================
void ajouter_production()
{
    FILE *file = fopen("productions.txt", "a");

    if (file == NULL) {
        printf("Erreur fichier\n");
        return;
    }

    Production p;

    printf("\n=== NOUVELLE PRODUCTION ===\n");

    printf("ID production: ");
    scanf("%d", &p.id);

    printf("ID machine: ");
    scanf("%d", &p.id_machine);

    printf("Produit: ");
    scanf("%s", p.produit);

    printf("Quantite produite: ");
    scanf("%f", &p.quantite);

    printf("Heures travaillees: ");
    scanf("%f", &p.heures);

    fprintf(file, "%d %d %s %.2f %.2f\n",
            p.id,
            p.id_machine,
            p.produit,
            p.quantite,
            p.heures);

    fclose(file);
    printf("Production enregistree ✅\n");
}

// ================= VOIR PRODUCTIONS =================
void voir_productions()
{
    FILE *file = fopen("productions.txt", "r");

    if (file == NULL) {
        printf("Aucune production\n");
        return;
    }

    Production p;

    printf("\n=== PRODUCTIONS ===\n");

    while (fscanf(file, "%d %d %s %f %f",
                  &p.id,
                  &p.id_machine,
                  p.produit,
                  &p.quantite,
                  &p.heures) != EOF)
    {
        printf("ID:%d | Machine:%d | %s | %.2f unités | %.2f h\n",
               p.id,
               p.id_machine,
               p.produit,
               p.quantite,
               p.heures);
    }

    fclose(file);
}

// ================= RAPPORT RENDEMENT =================
 void rapport_rendement()
{
    FILE *file = fopen("productions.txt", "r");

    if (file == NULL) {
        printf("Pas de données\n");
        return;
    }

    Production p;
    printf("\n=== RAPPORT RENDEMENT ===\n");

    while (fscanf(file, "%d %d %s %f %f",
                  &p.id,
                  &p.id_machine,
                  p.produit,
                  &p.quantite,
                  &p.heures) != EOF)
    {
        float capacite = get_capacite_machine(p.id_machine);

        if (capacite <= 0) {
            printf("Machine %d inconnue\n", p.id_machine);
            continue;
        }

        float prod_reelle = p.quantite / p.heures;
        float rendement = (prod_reelle / capacite) * 100;

        printf("Machine %d | Produit %s\n", p.id_machine, p.produit);
        printf("Productivite: %.2f u/h | Rendement: %.2f%%\n\n",
               prod_reelle,
               rendement);
    }

    fclose(file);
}
