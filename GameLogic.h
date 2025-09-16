#pragma once
#include "House.h"
#include "Goose.h"
#include "Tree.h"
#include "Deliver.h"
using namespace std;
class GameLogic
{
public:
	void choosePizza();
	void updateTip();
	void meet();

private:
	
	vector <MovableGameObject*> _movables;
	vector <StaticGameObject*> _statics;
	int timer;
	int tip;

};