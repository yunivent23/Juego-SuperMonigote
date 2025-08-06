#pragma once
#include "Disparos.h"

class Corazon : public Disparos {
private:

public:
	Corazon(int _x, int _y) : Disparos(_x, _y) {
		codigo = 38;
	};
};