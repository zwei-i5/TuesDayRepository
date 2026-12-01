#pragma once
#include<string>

using namespace std;
class Enemy
{
private:
	string Name;
	int hp;
public:
	Enemy(const string& name);
	~Enemy();
	void ShowStatus()const;
	int GetHp()const;
	void TakeDamage(int damage);
	bool IsAlive();
};

