#include "Card.h"
#include<iostream>
#include"Config.h"

Card::Card(int s, int r) : suit(s), rank(r) {}

int Card::GetPoint()const
{
	if (rank >= Config::JACK_RANK) {
		return Config::FACE_CARD_POINT;
	}
	return rank;
}

bool Card::IsAce()const {
	return rank == Config::ACE_RANK_ONE;
}

void Card::Show()const {
	std::cout << Config::SUIT_NAME[suit] << "‚Ì";

	if (rank == Config::ACE_RANK_ONE) std::cout << "A";
	else if (rank == Config::JACK_RANK)std::cout << "J";
	else if (rank == Config::QUEEN_RANK)std::cout << "Q";
	else if (rank == Config::KING_RANK)std::cout << "K";
	else std::cout << rank;

}
