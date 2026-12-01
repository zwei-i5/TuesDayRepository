#include "Enemy.h"
#include<iostream>
using namespace std;

Enemy::Enemy(const string& name) :hp(100), Name(name) {
	cout << Name << "‚ªoŒ»‚µ‚½!!" << endl;
}

Enemy::~Enemy()
{
	cout << Name << "‚ð“|‚µ‚½!!" << endl;
}

void Enemy::ShowStatus()const
{
	cout << Name << " HP:" << hp << endl;
}

int Enemy::GetHp()const
{
	return hp;
}

void Enemy::TakeDamage(int damage)
{
	hp -= damage;
	if (hp < 0) hp = 0;
	cout << Name << "‚É" << damage << "—^‚¦‚½!!" << endl;
}

bool Enemy::IsAlive()
{
	if (GetHp() == 0)
	{
		return true;
	}
	return false;
}