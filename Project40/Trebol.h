#pragma once
#include "Disparos.h"

class Trebol :public Disparos {
private:

public:
	Trebol(int _x, int _y) :Disparos(_x, _y) {
		codigo = 64;
		dx = 1 - rand() % 2;

	};
};
