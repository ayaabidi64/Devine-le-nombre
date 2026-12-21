#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int nombre_secret;
    int choix;
    int nb_essais = 0;

    // pour avoir un nombre different a chaque partie
    srand(time(NULL));

    // nombre entre 1 et 100
    nombre_secret = rand() % 100 + 1;

    printf("=== Devine le nombre ===\n");
    printf("J'ai choisi un nombre entre 1 et 100.\n\n");

    do
    {
        printf("Essai %d, ton choix : ", nb_essais + 1);
        scanf("%d", &choix);
        nb_essais = nb_essais + 1;

        if (choix < nombre_secret)
        {
            printf("Trop petit !\n");
        }
        else if (choix > nombre_secret)
        {
            printf("Trop grand !\n");
        }
    } while (choix != nombre_secret);

    printf("\nBravo, tu as trouve %d en %d essais.\n", nombre_secret, nb_essais);

    return 0;
}
