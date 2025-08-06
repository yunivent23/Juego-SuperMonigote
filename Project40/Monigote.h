#pragma once
#include <conio.h>
#include <iostream>
#include "Murcielago.h"
using namespace std;
using namespace System;
#define arriba 72 
#define abajo 80
#define izquierda 75
#define derecha 77
class Monigote {
private:
	int x, y, dx, dy, anc, alt, vidas;
public:
	Monigote(int _x, int _y) {
		x = _x;
		y = _y;
		dx = 2;
		dy = 2;
		anc = 1;
		alt = 2;
		vidas = 2;
	}

	void moverM(char tecla) {
		switch (tecla)
		{
		case izquierda:
			dy = 0;
			dx = -3;
			break;
		case derecha:
			dy = 0;
			dx = 3;
			break;
		case arriba:
			dy = -3;
			dx = 0;
			break;
		case abajo:
			dy = 3;
			dx = 0;
		}
		if (x + dx < 0 || x + dx + anc > ANCHO) {
			dx *= -1;
		}
		if (y + dy < 0 || y + dy + alt > ALTO) {
			dy *= -1;
		}
		x += dx;
		y += dy;
	}

	void Dibujar() {
		Console::ForegroundColor = ConsoleColor::Blue ; Console::SetCursorPosition(x, y + 0); cout << char(79);
		Console::ForegroundColor = ConsoleColor::Blue ; Console::SetCursorPosition(x, y + 1); cout << char(197);
	}

	void Borrar() {
		Console::SetCursorPosition(x, y + 0); cout << " ";
		Console::SetCursorPosition(x, y + 1); cout << " ";
	}
	
	int getX() { return x; }
	int getY() { return y; }
	int getAnc() { return anc; }
	int getAlt() { return alt; }
	int getVidas() { return vidas; }
};