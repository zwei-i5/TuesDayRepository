#pragma once
#include<string>
using namespace std;

class Enemy
{
private:
	int hp;
	string Name;
public:
	Enemy(const string& name);
	~Enemy();
	void ShowStatus()const;
	int GetHp()const;
	const string& GetName()const;
	bool IsAlive();
	void TakeDamage(int damage);
};

