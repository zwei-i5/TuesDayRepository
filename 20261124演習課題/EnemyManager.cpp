#include "EnemyManager.h"
#include<iostream>
using namespace std;

void EnemyManager::CreateEnemies()
{
	enemies.push_back(make_unique<Enemy>("ƒXƒ‰ƒCƒ€"));
	enemies.push_back(make_unique<Enemy>("ƒSƒuƒŠƒ“"));
	enemies.push_back(make_unique<Enemy>("ƒhƒ‰ƒSƒ“"));
}

void EnemyManager::ShowEnemyStatus()
{
	for (int i = 0;i <enemies.size();i++)
	{
		cout <<i + 1  <<":"; enemies[i]->ShowStatus();
	}
}

bool EnemyManager::IsAllDead()
{
	if (enemies.empty())
	{
		return true;
	}
	return false;
}

void EnemyManager::ChoiceEnemy()
{
	int choice;
	cout << "UŒ‚‚·‚é“G‚ğ‘I‚ñ‚Å‚­‚¾‚³‚¢" << endl;
	while (true)
	{
		cin >> choice;
		if (choice > 0 || choice <= enemies.size())
		{
			enemies[choice - 1]->TakeDamage(30);
			enemies[choice - 1]->GetHp();
	
		}
		else
		{
			continue;
		}

		if (enemies[choice - 1]->IsAlive())
		{
			enemies.erase(enemies.begin() + choice - 1);
		}
		break;
	}
}
