// GestionStock.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include <clocale>
#include "Inventaire.h"
using namespace std;

int main()
{
    setlocale(LC_ALL, "fr_FR.UTF-8");

    // On decide de la taille de l'execution
    int taille;
    cout << "Combien de places dans l'inventaire ? ";
    cin >> taille;

    Inventaire* monSac = new Inventaire(taille);
    monSac->ajouter("Potion");
    monSac->ajouter("Epee");
    monSac->ajouter("Portefeuille");

    monSac->afficher();

    // Puisque monSac est un pointeur, on doit utiliser delete pour liberer la memoire
    delete monSac;

    return 0;
}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
