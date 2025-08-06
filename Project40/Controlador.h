#pragma once
#include "Monigote.h"
#include "Trebol.h"
#include "Corazon.h"
#include <vector>

class Controlador {
private:
	Monigote moni = Monigote(0, 28);
	Murcielago mur = Murcielago(ANCHO / 3, 3, 2, 22, 4);
	vector<Trebol>vtrebol;
	vector<Corazon>vcorazon;
public:
	Controlador() {}
	int vidas = moni.getVidas();

	void generarDisparo() {
		// Generar un número aleatorio para decidir si lanza un trebol, un corazon o no lanza nada
		int lanzamiento = rand() % 3; // 0: no lanza, 1: trebol, 2: corazon
		switch (lanzamiento) {
		case 1:
			vtrebol.push_back(Trebol(mur.getX() + 10, mur.getY() + 1));
			break;
		case 2:
			vcorazon.push_back(Corazon(mur.getX() + 10, mur.getY() + 1));
			break;
		default:
			cout << " ";
			break;
		}
	}

	void moverDisparos() {

		for (int i = 0; i < vtrebol.size(); i++)
		{	
			vtrebol[i].mover();
		}
		for (int i = 0; i < vcorazon.size(); i++)
		{	
			vcorazon[i].mover();
		}
	}

	void borrarDisparos() {
		for (int i = 0; i < vtrebol.size(); i++)
		{
			vtrebol[i].borrar();
		}
		for (int i = 0; i < vcorazon.size(); i++)
		{
			vcorazon[i].borrar();
		}
		mur.borrar();
		moni.Borrar();
	}

	void dibujarDisparos() {
		for (int i = 0; i < vtrebol.size(); i++)
		{
			vtrebol[i].dibujar();
		}
		for (int i = 0; i < vcorazon.size(); i++)
		{
			vcorazon[i].dibujar();
		}
		mur.dibujar();
		moni.Dibujar();
	}

	void moverMonigote(char tecla) {
		moni.moverM(tecla);
	}

	void moverMurcielago() {
		mur.mover();
	}

	void eliminarDisparos() {
		for (int i = 0; i < vtrebol.size(); i++)
		{
			if (vtrebol[i].getX() - 1 < 0 || vtrebol[i].getX() + 2 > ANCHO || vtrebol[i].getY() - 1 < 0 || vtrebol[i].getY() + 2 > ALTO) {
				vtrebol[i].borrar();
				vtrebol.erase(vtrebol.begin() + i);
			}
		}

		for (int i = 0; i < vcorazon.size(); i++)
		{
			if (vcorazon[i].getX() - 1 < 0 || vcorazon[i].getX() + 2 > ANCHO || vcorazon[i].getY() - 1 < 0 || vcorazon[i].getY() + 2 > ALTO)
			{
				vcorazon[i].borrar();
				vcorazon.erase(vcorazon.begin() + i);
			}
		}
	}

	bool colisionTrebol() {
		int xT, yT, ancT, altT;
		int xM = moni.getX(), yM = moni.getY(), ancM = moni.getAnc(), altM = moni.getAlt();
		for (int i = 0; i < vtrebol.size(); i++)
		{
			xT = vtrebol[i].getX();
			yT = vtrebol[i].getY();
			ancT = vtrebol[i].getAnc();
			altT = vtrebol[i].getAlt();
			if (!(xT + ancT<xM || xT>xM + ancM || yT + altT<yM || yT>yM + altM))
			{
				vtrebol[i].borrar();
				vtrebol.erase(vtrebol.begin() + i);
				return true;
			}
		}
	}

	bool colisionCorazon() {
		int xC, yC, ancC, altC;
		int xM = moni.getX(), yM = moni.getY(), ancM = moni.getAnc(), altM = moni.getAlt();
		for (int i = 0; i < vcorazon.size(); i++)
		{
			xC = vcorazon[i].getX();
			yC = vcorazon[i].getY();
			ancC = vcorazon[i].getAnc();
			altC = vcorazon[i].getAlt();
			if (!(xC + ancC<xM || xC>xM + ancM || yC + altC<yM || yC>yM + altM))
			{
				vcorazon[i].borrar();
				vcorazon.erase(vcorazon.begin() + i);
				return true;
			}
		}
	}
};