#include "Enemy.h"
#include<iostream>
using namespace std;

Enemy::Enemy(const string& name) : hp(100),Name(name)
{
	cout << Name << "が現れた！！" << endl;
}

Enemy::~Enemy()
{
	cout << Name << "を倒した！！" << endl;
}

void Enemy::ShowStatus()const
{
	cout << Name << " HP:" << hp << endl;
}

int Enemy::GetHp()const
{
	return hp;
}

bool Enemy::IsAlive()
{
	if (GetHp() == 0)
	{
		return false;
	}
	return true;
}
