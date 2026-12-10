#pragma once
#include"Enemy.h"
#include<iostream>
#include"EnemyManager.h"
class Player
{
private:
	std::shared_ptr<Enemy>targetenemy;
public:
	void Move(EnemyManager& manager);
	void ReleaseTarget();
};

