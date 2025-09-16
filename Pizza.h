#pragma once
#include "StaticGameObject.h"
#include "Utilities.h"
class Pizza :
	public StaticGameObject
{
public:
	Pizza();
	~Pizza();
private:
	TypeOfPizza _type;
};

