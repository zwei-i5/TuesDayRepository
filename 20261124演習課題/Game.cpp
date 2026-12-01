#include "Game.h"
#include<iostream>
using namespace std;

void Game::Run()
{
	enemymanager.CreateEnemies();
	while (true)
	{
		enemymanager.ShowEnemyStatus();
		enemymanager.ChoiceEnemy();
		if (enemymanager.IsAllDead())
		{
			cout << "ゲームクリア！！" << endl;
			break;
		}
	}
}
