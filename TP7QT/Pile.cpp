#include "Pile.h"
#include <iostream>

pile_entier::pile_entier(int t)
{
	this->pile = new int[t];
	this->hauteur = 0;
	this->taille = t;
}

pile_entier::~pile_entier()
{
	delete[] this->pile;
}

void pile_entier::empile(int val)
{
	if (this->pleine() == 0)
	{
		this->pile[this->hauteur] = val;
		std::cout << "Valeur pile : " << this->pile[this->hauteur] << std::endl;
		this->hauteur++;
	}
}

int pile_entier::depile()
{
	if (this->vide() == 0)
	{
		this->hauteur--;
		return this->pile[this->hauteur];

	}
	else {
		return 0;
	}
}

int pile_entier::pleine()
{
	if (this->hauteur == this->taille)
	{
		return 1;
	}
	else {
		return 0;
	}
}

int pile_entier::vide()
{
	if (this->hauteur == 0)
	{
		return 1;
	}
	else {
		return 0;
	}
}
