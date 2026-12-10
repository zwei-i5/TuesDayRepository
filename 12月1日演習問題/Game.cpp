#include "Game.h"


void Game::Run()
{
	enemymanager.CreateEnemy();
	while (!enemymanager.AllDead())
	{
		player.Move(enemymanager);
		player.ReleaseTarget();
	}
}
