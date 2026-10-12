// TP Mes Premiers Prog
// auteur : Blanche Bessy
// date : 28/09
// resume: fonctions pour le fichier MesPremiersProg.cpp 


#pragma once

// permet à un abonné d’estimer le cout de communication chez un opérateur
void EstimationCoutAbonnement();


// calcule un total de pièces avec le nombre de chacune d'entre elles
void CalculCaisse();


// convertit un caractere entré en hexadecimal et en decimal
void AffichageCaractere(); 


// affiche un tableau de valeurs avec les codes ASCii numerotes de 32 a 127, leur code en decimal et en hexadecimal
void TableCodesASCII();


// affiche les types char, bool, int, float et double avec leur taille
void TailleVariables(); 


// jeu ou l'ordinateur choisit un nombre au hasard entre 0 et un entier qu'on lui donnera pour le devine
void JeuDevinettes();


// génération, affichage d'un triangle faits d'étoiles dont la taille est choisie par l'utilisateur
void TriangleEtoiles();


// réalise la vérification des valeurs numériques
// Paramètres d'entrée : valeurs minimales et maximales, texte du message à afficher avant la saisie de la valeur
// sortie : valeur saisie
// si la valeur n'est pas dans la plage voulue ou si les carctères ne sont pas des chiffres il faut refaire la demande
int VerifValeursSaisies();






