#pragma once
#include"Player.h"
class Delaer : public Player
{
public:
	void ShowHand(bool hideSecondCard)const;
	bool ShouldDraw()const;
	bool WillDraw()const override;
};

