#include "Player.h"
#include"Config.h"
#include<iostream>

void Player::AddCard(const Card& card)
{
	hand.push_back(card);
}

int Player::GetTotalPoint()const
{
	int total = 0;
	int aceCount = 0;

	for (const auto& card : hand) {
		if (card.IsAce()) {
			total += Config::ACE_POINT_ELEVEN;
			aceCount++;
		}
		else {
			total += card.GetPoint();
		}
		while (total >= Config::BLACKJACK_POINT && aceCount > 0) {
			total -= (Config::ACE_POINT_ELEVEN - Config::ACE_POINT_ONE);
			aceCount--;
		}
	}
		return total;
}

bool Player::IsBurst()const
{
	return GetTotalPoint() > Config::BLACKJACK_POINT;
}

void Player::ShowHand()const {
	std::cout << "【プレイヤーの手札】";
	for (const auto& card : hand) {
		card.Show();
		std::cout << " ";
	}
	std::cout << "(合計:" << GetTotalPoint() << ")\n";
}

bool Player::WillDraw()const {
	while (true) {
		std::cout << "カードを引きますか？（"
			<< Config::CHOICE_HIT << ":引く／"
			<< Config::CHOICE_STAND << ":やめる）";
		int choice;
		std::cin >> choice;

		if (choice == Config::CHOICE_HIT)
		{
			return true;
		}
		else if (choice == Config::CHOICE_STAND) {
			return false;
		}
		else {
			std::cin.clear();
			std::cin.ignore(10000, '\n');
			std::cout << "無効な入力です。もう一度入力してください。\n";
		}
	}
}
