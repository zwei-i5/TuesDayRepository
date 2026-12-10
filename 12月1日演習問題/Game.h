#pragma once
#include"EnemyManager.h"
#include"Player.h"
class Game
{
private:
	EnemyManager enemymanager;
	Player player;
public:
	void Run();
};

