// TP Mes Premiers Prog
// auteur : Blanche Bessy
// date : 28/09
// resume : définit les fonctions pour le fichier MesPremiersProg.cpp







#include "FonctionsProg.h"


#include <iomanip>
#include <cstdlib>		//inclut rand, srand
#include <ctime>		//inclut time
#include <iostream>
using namespace std;






void EstimationCoutAbonnement()
{
	// Déclaration et initialisation des constantes (tarifs forfait) 
	int forfaitA = 2;
	float tarifAppelsA = 0.3;
	float tarifSmsA = 0.1;

	int forfaitB = 4;
	float tarifAppelsB = 0.2;
	float tarifSmsB = 0.088;

	// Déclaration des autres variables (durée des appels, nombre de SMS, cout total)
	int dureeAppels;
	int nbSms;
	float coutTotalA;
	float coutTotalB;

	//déclaration du cout relatif
	float coutRelatifA;
	float coutRelatifB;


	// Affichage d'un message d'accueil 
	cout << endl << "Bonjour" << endl << endl;

	// Saisie de la durée d'appel en minutes
	cout << "Entrez la duree de vos appels par mois en minutes : ";
	cin >> dureeAppels;

	// Saisie du nombre de SMS
	cout << "Entrez le nombre de vos SMS envoyés par mois : ";
	cin >> nbSms;


	// Calcul du forfait	A :	coutTotalA <- forfaitA + tarifAppelsA * dureeAppels + tarifSmsA * nbSms
	//						B : coutTotalB <- forfaitB + tarifAppelsB * dureeAppels + tarifSmsB * nbSms
	coutTotalA = forfaitA + tarifAppelsA * dureeAppels + tarifSmsA * nbSms;
	coutTotalB = forfaitB + tarifAppelsB * dureeAppels + tarifSmsB * nbSms;
	//calcul du cout relatif des appels et SMS
	coutRelatifA = ((tarifAppelsA * dureeAppels + tarifSmsA * nbSms) / coutTotalA) * 100;
	coutRelatifB = ((tarifAppelsB * dureeAppels + tarifSmsB * nbSms) / coutTotalB) * 100;


	// affiche  "cout du forfait A : ", coutTotalA
	//			"cout du forfait B : ", coutTotalB
	cout << fixed << setprecision(2);			//fixe les chiffres après la virgule à 2
	cout << "\ncout du forfait A : " << right << setw(20) << coutTotalA << "€\n" << "cout du forfait B : " << right << setw(20) << coutTotalB << " €\n";
	cout << "cout relatif des appels et SMS en forfait A : " << setw(20) << coutRelatifA << " %\n";
	cout << "cout relatif des appels et SMS en forfait A : " << setw(20) << coutRelatifA << " %\n";

	// déclaration variable pour recommencer
	char recommencer;


	// boucle
	while (true)
	{

		// affiche "Voulez-vous recommencer (O/N)"
		cout << "\nVoulez-vous recommencer (O/N) ?";
		// saisie de l'option O ou N
		cin >> recommencer;
		// Si option = N:
		if (recommencer == 'N')
		{
			//fin
			return (EXIT_SUCCESS);
		}
		else
		{
			// Saisie de la durée d'appel en minutes
			cout << "\nEntrez la duree de vos appels par mois en minutes : ";
			cin >> dureeAppels;
			// Saisie du nombre de SMS
			cout << "Entrez le nombre de vos SMS envoyés par mois : ";
			cin >> nbSms;



			// Calcul du forfait	A :	coutTotalA <- forfaitA + tarifAppelsA * dureeAppels + tarifSmsA * nbSms
			//						B : coutTotalB <- forfaitB + tarifAppelsB * dureeAppels + tarifSmsB * nbSms
			coutTotalA = forfaitA + tarifAppelsA * dureeAppels + tarifSmsA * nbSms;
			coutTotalB = forfaitB + tarifAppelsB * dureeAppels + tarifSmsB * nbSms;
			//calcul du cout relatif des appels et SMS
			coutRelatifA = ((tarifAppelsA * dureeAppels + tarifSmsA * nbSms) / coutTotalA) * 100;
			coutRelatifB = ((tarifAppelsB * dureeAppels + tarifSmsB * nbSms) / coutTotalB) * 100;


			// affiche  "cout du forfait A : ", coutTotalA
			//			"cout du forfait B : ", coutTotalB
			cout << "\ncout du forfait A : " << setw(45) << coutTotalA << "€\n" << "cout du forfait B : " << setw(45) << coutTotalB << "€\n";
			cout << "cout relatif des appels et SMS en forfait A : " << setw(20) << coutRelatifA << " %\n";
			cout << "cout relatif des appels et SMS en forfait A : " << setw(20) << coutRelatifB << " %\n";
		}

	}
	return;
}


void CalculCaisse()
{
	//saisie des variables pour chaque valeur de piece et le total des pieces
	float unCent;
	float deuxCent;
	float cinqCent;
	int dixCent;
	int vingtCent;
	int cinquanteCent;
	int unEur;
	int deuxEur;

	float totalPieces;
	//definit des variables pour rendre le calcul possible avec 0 centimes
	float totalCent;
	int totalEur;

	cout << endl;

	//affiche "nombre de pieces de 1c : "
	//saisie du nombre de pieces de 1c
	cout << "nombre de pieces de 1c : ";
	cin >> unCent;

	//affiche "nombre de pieces de 2c : "
	//saisie du nombre de pieces de 2c
	cout << "nombre de pieces de 2c : ";
	cin >> deuxCent;

	//affiche "nombre de pieces de 5c : "
	//saisie du nombre de pieces de 5c
	cout << "nombre de pieces de 5c : ";
	cin >> cinqCent;

	//affiche "nombre de pieces de 10c : "
	//saisie du nombre de pieces de 10c
	cout << "nombre de pieces de 10c : ";
	cin >> dixCent;

	//affiche "nombre de pieces de 20c : "
	//saisie du nombre de pieces de 20c
	cout << "nombre de pieces de 20c : ";
	cin >> vingtCent;

	//affiche "nombre de pieces de 50c : "
	//saisie du nombre de pieces de 50c
	cout << "nombre de pieces de 50c : ";
	cin >> cinquanteCent;

	//affiche "nombre de pieces de 1€ : "
	//saisie du nombre de pieces de 1€
	cout << "nombre de pieces de 1€ : ";
	cin >> unEur;

	//affiche "nombre de pieces de 2€ : "
	//saisie du nombre de pieces de 2€
	cout << "nombre de pieces de 2€ : ";
	cin >> deuxEur;

	//calcul du total des pieces
	totalCent = unCent + 2 * deuxCent + 5 * cinqCent + 10 * dixCent + 20 * vingtCent + 50 * cinquanteCent;
	totalEur = unEur + 2 * deuxEur;

	if (totalCent > 0)
	{
		totalPieces = totalCent / 100 + totalEur;
	}
	else {
		totalPieces = totalEur;
	}


	//affiche "Total du montant dans la caisse : ", total des pieces
	cout << "\nTotal du montant dans la caisse : " << totalPieces << "€";

	return;
}


void AffichageCaractere()
{
	//definit variable du caractere entré et le decimal
	char caractere;
	int dec;

	// affiche "entrez le caractère : "
	cout << "Entrez le caractere : ";
	// saisir le caractere voulu
	cin >> caractere;

	//convertit le caractere en decimal
	dec = int(caractere);


	//affiche hexadecimal et decimal 
	cout << "le code ASCII du caractere en decimal est " << dec << " et en hexadecimal " << hex << dec;

	return;
}



void TableCodesASCII()
{
	// definit la variable de la valeur decimale de base pour le debut du tableau : i (32)
	int i = 32;

	// affiche "caractere   decimal  hexadecimal"
	cout << "caratere" << setw(18) << "decimal" << setw(24) << "hexadecimal";
	// boucle tant que i <= 127
	do
	{
		// affiche \n caractere de i, son hexadecimal et i
		cout << "\n" << char(i) << setw(20) << dec << i << setw(20) << hex << i;
		// ajoute i <- 1
		i += 1;
	} while (i <= 127);

	return;
}



void TailleVariables()
{
	// affiche "char : ",taille 
	cout << "char : " << sizeof(char);
	// affiche "bool : ",taille
	cout << "\nbool : " << sizeof(bool);
	// affiche "int : ", taille
	cout << "\nint : " << sizeof(int);
	// affiche "float : ",taille
	cout << "\nfloat : " << sizeof(float);
	// affiche "double : ",taille
	cout << "\ndouble : " << sizeof(double);

	return;

}



void JeuDevinettes()
{
	// cree variable int valeurLimite
	int valeurLimite;
	// cree variable int nombreDeviner, nombreRentre
	int nbDeviner, nbRentre;
	// cree variable int nbCoups
	int nbCoups = 1;


	// affiche "valeur limite supérieure à 0 : "
	cout << "Valeur limite superieure a 0 : ";
	// saisir valeurLimite
	cin >> valeurLimite;






	srand(time(0));			//fait en sorte qu'on obtienne un nombre random différent à chaque fois qu'on execute

	// nombreDeviner = entier au hasard entre 0 et valeurLimite
	nbDeviner = rand() % valeurLimite + 1;

	// nombreDeviner = 3			
	// nombreDeviner = 3;		// Pour forcer le nombre que l'ordinateur choisit, on enleve la ligne 34 egalement





	//saisir le nombre que l'on pense etre bon
	cout << endl << "Entrez un nombre : ";
	cin >> nbRentre;

	// boucle tant que nombreDeviner != nombreRentre:
	do {

		// si nombreRentre < nombreDeviner:
		if (nbRentre < nbDeviner)
		{
			// affiche "le nombre est plus grand"
			cout << "Le nombre est plus grand";
		}
		else
		{
			// affiche "le nombre est plus petit"
			cout << "Le nombre est plus petit";
		}


		//affiche "entrez un nombre : "
		cout << endl << endl << "Entrez un nombre : ";
		//saisir nombreRentre
		cin >> nbRentre;

		nbCoups += 1;		//ajoute un coup pour chaque fois qu'on devine faux

	} while (nbDeviner != nbRentre);

	// affiche "le nombre est correct
	cout << endl << "le nombre est correct ";
	cout << "nombre de coups joues : " << nbCoups;

	return;
}


void TriangleEtoiles()
{
	// cree variables int nombre lignes = 1, taille du triangle 
	int nbLignes = 0, tailleTriangle;


	// saisir taille du triangle
	cout << "Saisir la taille du triangle : ";
	cin >> tailleTriangle;

	// boucle jusqu'à nombre lignes = taille du triangle +1
	// boucle pendant nombre de nombre de lignes + 1:
	for (nbLignes = 0; nbLignes < tailleTriangle; nbLignes++)
	{
		for (int i = 0 ; i <= nbLignes ; i++ )
		{
			// affiche nombre de lignes  x "*"
			cout << "*";
		}

		//returne a la ligne
		cout << endl;
	}	

	return;
  
}

int VerifValeursSaisies(int vMax, int vMin)
{
	int valeur;
	cin >> valeur;
	
	return(valeur);
}