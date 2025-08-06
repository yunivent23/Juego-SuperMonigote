#pragma once
#include <conio.h>
#include <iostream>
#include "Murcielago.h"
using namespace std;
using namespace System;

class Disparos {
protected:
	int x, y, dx, dy, anc, alt;
	char codigo;

public:
	virtual void eliminarT() {}
	virtual void eliminarC() {}

	Disparos(int _x, int _y) {
		Random r;
		x = _x; y = _y;
		dx = 0;
		dy = 1;
		anc = 1; alt = 1;
	}


	void mover() {
		if (x + anc + dx >= ANCHO || x + dx < 0)
		{
			dx *= -1;
		}
		if (y + alt + dy > ALTO)
		{
			dx *= 0;
			dy *= 0;
			y = ALTO + 1;
		}
		x += dx;
		y += dy;
	}

	void dibujar() {
		Console::SetCursorPosition(x, y); Console::ForegroundColor = ConsoleColor::Red; cout << codigo;
	}

	void borrar() {
		Console::SetCursorPosition(x, y);
		cout << " ";
	}

	int getX() { return x; }
	int getY() { return y; }
	int getAnc() { return anc; }
	int getAlt() { return alt; }
};