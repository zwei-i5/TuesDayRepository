#pragma once
#include<iostream>
#include"Enemy.h"
#include<vector>
using namespace std;
class EnemyManager
{
private:
	vector<unique_ptr<Enemy>> enemies;
public:
	void CreateEnemies();
	void ShowEnemyStatus();
	bool IsAllDead();
	void ChoiceEnemy();
};

