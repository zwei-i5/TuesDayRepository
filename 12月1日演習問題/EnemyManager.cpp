#include "EnemyManager.h"
#include<memory>
#include<iostream>
using namespace std;

void EnemyManager::CreateEnemy()
{
	enemies.push_back(make_shared<Enemy>("スライム"));
	enemies.push_back(make_shared<Enemy>("ゴブリン"));
	enemies.push_back(make_shared<Enemy>("オーク"));
}

void EnemyManager::ShowEnenmies()const
{
	int index= 0;
	for (const auto& enemy : enemies)
	{
		cout << index+++1 << ": ";
		enemy->ShowStatus();
	}
}

void EnemyManager::RemoveEnemy()
{
	std::erase_if(enemies, [](const auto& enemy) {
		return !enemy->IsAlive();
		});
}

shared_ptr<Enemy> EnemyManager::GetEnemy(size_t index)const
{
	if (index < enemies.size())
	{
		return enemies[index];
	}
	return nullptr;
}

bool EnemyManager::AllDead()const {
	if (enemies.empty()) {
		return true;
	}
	return false;
}
