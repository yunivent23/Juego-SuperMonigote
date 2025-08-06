#pragma once
#include <iostream>
#include <conio.h>
#define ANCHO 120
#define ALTO 30
using namespace std;
using namespace System;

class Murcielago {
private:
	int x, y, dx, anc, alt;

public:
	Murcielago(int x, int y, int dx, int anc, int alt) : x(x), y(y), dx(dx), anc(anc), alt(alt) {}

	void dibujar() {
		if (dx > 0)
		{
				Console::ForegroundColor = ConsoleColor::Red; Console::SetCursorPosition(x, y + 0); cout << "  =,   (\\_/)    ,=   ";
				Console::ForegroundColor = ConsoleColor::Red; Console::SetCursorPosition(x, y + 1); cout << "  /'-'--('')--'-'\\   ";
				Console::ForegroundColor = ConsoleColor::Red; Console::SetCursorPosition(x, y + 2); cout << " /     (___)      \\  ";
				Console::ForegroundColor = ConsoleColor::Red; Console::SetCursorPosition(x, y + 3); cout << "/.-.-./ ' ' \\.-.-.-\\";
		}
		else
		{
				Console::ForegroundColor = ConsoleColor::Red; Console::SetCursorPosition(x, y + 0); cout << "  =,     (\\_/)   ,=   ";
				Console::ForegroundColor = ConsoleColor::Red; Console::SetCursorPosition(x, y + 1); cout << "   /'-'--('')--'-'\\   ";
				Console::ForegroundColor = ConsoleColor::Red; Console::SetCursorPosition(x, y + 2); cout << "  /      (___)     \\  ";
				Console::ForegroundColor = ConsoleColor::Red; Console::SetCursorPosition(x, y + 3); cout << " /.-.-.-/ ' ' \\.-.-.\\";
		}
	}

	void mover() {
		if (x + dx < 0 || x + dx + anc > ANCHO)
		{
			dx *= -1;
		}
		x += dx;
	}

	void borrar() {
		Console::SetCursorPosition(x, y + 0); cout << "                      ";
		Console::SetCursorPosition(x, y + 1); cout << "                      ";
		Console::SetCursorPosition(x, y + 2); cout << "                      ";
		Console::SetCursorPosition(x, y + 3); cout << "                      ";
	}
	int getX() { return x; }
	int getY() { return y; }
	int getAlt() { return alt; }
	int getAnc() { return anc; }
};