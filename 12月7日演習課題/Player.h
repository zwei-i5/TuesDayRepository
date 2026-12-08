#pragma once
#include"Card.h"
#include<vector>
class Player
{
protected:
	std::vector<Card> hand;

public:
	virtual ~Player() = default;
	void AddCard(const Card& card);
	int GetTotalPoint()const;
	bool IsBurst() const;
	virtual void ShowHand()const;

	virtual bool WillDraw()const;
};

