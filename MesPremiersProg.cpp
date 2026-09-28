// TP Mes Premiers Prog
// auteur : Blanche Bessy
// date : 28/09
// résumé : fonction main d'un programme qui permet à un utilisateur de choisir quelques minis programmes et de les faire fonctionner

//********************************************************** Bibiolthèques, fichiers nécessaires *********************************************************************************************

#include "FonctionsProg.h"

#include <iomanip>
#include <cstdlib>		//inclut rand, srand
#include <ctime>		//inclut time
#include <iostream>
using namespace std;

//********************************************************** Fonction Main *******************************************************************************************************************

int main()
{

	

	/*  affiche " choisissez votre programme:
	1.  Estimation du coût d’un abonnement téléphonique
	2.  Calcul de caisse
	3.  Affichage d'un caractère et de son code ASCII
	4.  Table des codes ASCII
	5.  Taille des variables
	6.  Jeu de devinette
	7.  Triangle d’étoiles	*/
	cout << "Choisissez votre programme" << endl;
	cout << "1.  Estimation du coût d’un abonnement téléphonique" << endl << "2.  Calcul de caisse" << endl << "3.  Affichage d'un caractère et de son code ASCII" << endl << "4.  Table des codes ASCII" << endl << "5.  Taille des variables" << endl << "6.  Jeu de devinette" << endl << "7.  Triangle d’étoiles" << endl;
	

	// saisie du nombre
	int choix;
	cout << "votre choix : ";
	cin >> choix;

	// execution du programme choisi
	switch (choix)
	{
	case 1: EstimationCoutAbonnement(); break;
	// case 2: CalculCaisse(); break;
	// case 3: AffichageCaractere(); break;
	// case 4: TableCodesASCII(); break;
	// case 5: TailleVariables(); break;
	// case 6: JeuDevinettes(); break;
	// case 7: TriangleEtoiles(); break;
	}

}