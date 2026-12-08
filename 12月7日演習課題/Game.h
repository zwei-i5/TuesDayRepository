#pragma once
#include"Deck.h"
#include"Player.h"
#include"Delaer.h"
class Game
{
private:
	Deck deck;
	Player player;
	Delaer delaer;

	void DealInitialCards();
	void PlayerTurn();
	void DealerTurn();
	void Judge() const;
public:
	void Run();
};

