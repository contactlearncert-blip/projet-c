#include <stdio.h>
#include "machines.h"
#include "production.h"

int main()
{
    int choix;

    do {
        printf("\n=== GESTION PRODUCTION INDUSTRIELLE ===\n");
        printf("1. Ajouter machine\n");
        printf("2. Voir machines\n");
        printf("3. Ajouter production\n");
        printf("4. Voir productions\n");
        printf("5. Rapport rendement\n");
        printf("6. Quitter\n");
        printf("Choix: ");
        scanf("%d", &choix);

        switch (choix)
        {
            case 1: ajoute_machine(); break;
            case 2: voir_machines(); break;
            case 3: ajouter_production(); break;
            case 4: voir_productions(); break;
            case 5: rapport_rendement(); break;
        }

    } while (choix != 6);

    return 0;
}
