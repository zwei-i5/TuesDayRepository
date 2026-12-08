#include "Game.h"
#include"Config.h"
#include<iostream>

void Game::DealInitialCards() {
	for (int i = 0; i < Config::INITTAL_HAND_COUNT; ++i) {
		player.AddCard(deck.draw());
		delaer.AddCard(deck.draw());
	}
}

void Game::PlayerTurn() {
	std::cout << "----------Player Trun----------\n";
	while (true) {
		delaer.ShowHand(true);
		player.ShowHand();
		if (player.IsBurst()) {
			std::cout << "\nバーストしました\n";
			break;
		}

		//プレイヤーの選択
		if (player.WillDraw()) {
			Card drawn = deck.draw();
			std::cout << "引いたカード:";
			drawn.Show();
			std::cout << "\n\n";
			player.AddCard(drawn);
		}
		else {
			std::cout << "スタンド（勝負）を選択しました。\n\n";
			break;
		}
	}
}

void Game::DealerTurn() {
	std::cout << "----------Dealer Trun----------\n";
	delaer.ShowHand(false);
	while (delaer.ShouldDraw()) {
		if (delaer.WillDraw()) {
			Card drawn = deck.draw();

			std::cout << "ディーラーがカードを引きました。\n";
			drawn.Show();
			std::cout << "\n";
			delaer.AddCard(drawn);
			delaer.ShowHand(false);
		}
	}
	std::cout << "\n";
}

void Game::Judge()const {
	std::cout << "===結果発表===\n";
	delaer.ShowHand(false);
	player.ShowHand();
	std::cout << "\n";

	if (player.IsBurst()) {
		std::cout << "プレイヤーのバースト！ディーラーの勝利です。\n";
	}
	else if(delaer.IsBurst()){
		std::cout << "ディーラーのバースト！プレイヤーの勝利です。\n";
	}
	else
	{
		int pPoint = player.GetTotalPoint();
		int dPoint = delaer.GetTotalPoint();

		if (pPoint > dPoint)
		{
			std::cout << "プレイヤーの勝利です！\n";
		}
		else if(dPoint > pPoint)
		{
			std::cout << "ディーラーの勝利です！\n";
		}
		else
		{
			std::cout << "引き分け（プッシュ）です。";
		}
	}
}

void Game::Run() {
	std::cout << "==========ゲーム開始==========\n";
	DealInitialCards();
	PlayerTurn();
	if (!player.IsBurst()) {
		DealerTurn();
	}

	Judge();
}