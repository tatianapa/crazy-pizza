#pragma once
#include "StaticGameObject.h"
#include "Utilities.h"
class House :
	public StaticGameObject
{
public:
	House();
	~House();
private:
	TypeOfPizza _type;
};

