/*But: Deviner un nombre entre 1 et 500*/
/*Auteur: Simeone Stellato*/
/*Date: 21 février*/

/*Indication des librairies nécessaires au programme*/
#include <stdio.h>
#include <stdlib.h>

int main (void) 
{
	/*Liste des variables*/
	int MAX_NOMBRE;
	int MIN_NOMBRE;
	int estValide;
	int nombre;
	int reponse;
	char const OUI = 'o';
	char const NON = 'n';
	MAX_NOMBRE = 500;
	MIN_NOMBRE = 1;

	/*Entrer et traitement de données*/
    do
    {
        srand(1810);
       int nombresMystere = rand() % MAX_NOMBRE + 1;
        printf ("Entre un nombre entre 1 et 500: ");
	    scanf (" %d", &nombre);
	    
	if (nombre == nombresMystere)
	{
        printf ("Bonne reponse!");
	    scanf (" %d", &nombresMystere);
	}
	
	else if (nombre > 500 || nombre < 1)
	{
		printf ("Valeur erroner\n");
	}
	
	else if (!estValide)
	{
		printf ("\nDesirez-vous continuer : ");
		scanf (" %c", &reponse);
		estValide = reponse == OUI || reponse == NON;
	}
	
	} while (reponse == OUI);
	
	return 0;
}

/*Résultat*/
Entre un nombre entre 1 et 500: 1

Desirez-vous continuer : o
Entre un nombre entre 1 et 500: 2
Entre un nombre entre 1 et 500: 0
Valeur erroner
Entre un nombre entre 1 et 500:
