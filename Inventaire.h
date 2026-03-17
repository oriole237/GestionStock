#pragma once
#include <string>
#include <iostream>
using namespace std;

class Inventaire {
	private:
		int capacite;
		int nbItems;
		string* items; //Pointeur qui deviendra un tableau dynamique

	public:
		// Constructeur avec allocation dynamique
		Inventaire(int capaciteMax) {
			this->capacite = capaciteMax;
			this->nbItems = 0;
			// On demande au Tas un tableau de la taille voulue
			this->items = new string[this->capacite];
			cout << "Memoire allouée pour " << capaciteMax << " items." << endl;
		}

		// Destructeur
		~Inventaire() {
			// On libere le tableau dynamique
			delete[] this->items;
			cout << "Destructeur appele : Memoire du tableau liberee proprement" << endl;
		}

		bool ajouter(string newItem) {
			if (this->nbItems < this->capacite) {
				this->items[this->nbItems] = newItem;
				this->nbItems++;
				return true;
			}
			cout << "Inventaire plein !" << endl;
			return false;
		}

		void afficher() const {
			cout << "Contenu : ";
			for (int i = 0; i < this->nbItems; i++) {
				cout << this->items[i] << " ! ";
			}
			cout << endl;
		}
};
