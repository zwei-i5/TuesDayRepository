#include "Player.h"
#include<iostream>
using namespace std;

void Player::Move(EnemyManager& manager)
{
		manager.ShowEnenmies();
	
	size_t index;
	cout << "敵を選択して下さい。" << endl;
		cin >> index;

		auto selectEnemy = manager.GetEnemy(index-1);
		if (!selectEnemy) {
			cout << "無効な数字です。" << endl;
		}
	
		targetenemy = selectEnemy;

		targetenemy->TakeDamage(30);
		cout << targetenemy->GetName() << "に30のダメージ！" << endl;

		manager.RemoveEnemy();
	}


void Player::ReleaseTarget()
{
	targetenemy.reset();
}
