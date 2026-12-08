#include "Delaer.h"
#include"Config.h"
#include<iostream>

void Delaer::ShowHand(bool hideSecondCard)const
{
	std::cout << "yƒfƒB[ƒ‰[‚ÌŽèŽDz";
	for(size_t i = 0;i<hand.size();i++)
	{ 
		if (i == 1 && hideSecondCard) {
			std::cout << "y•š‚¹ƒJ[ƒhz";
		}
		else {
			hand[i].Show();
			std::cout << " ";
		}
	
	}
	if (hideSecondCard) {
		std::cout << "(‡Œv:H\n";
	}
	else {
		std::cout << "(‡Œv:" << GetTotalPoint() << ")\n";
	}
}

bool Delaer::ShouldDraw()const
{
	return GetTotalPoint() <= Config::DEALER_DRAW_LIMIT;
}

bool Delaer::WillDraw()const
{
	return GetTotalPoint() <= Config::DEALER_DRAW_LIMIT;
}
