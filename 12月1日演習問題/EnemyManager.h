#pragma once
#include"Enemy.h"
#include<vector>
#include<iostream>
class EnemyManager
{
private:
	std::vector<std::shared_ptr<Enemy>>enemies;
public:
	void CreateEnemy();
	void ShowEnenmies()const;
	void RemoveEnemy();
	bool AllDead()const;
	std::shared_ptr<Enemy> GetEnemy(size_t index)const;

};

