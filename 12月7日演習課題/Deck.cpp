#include "Deck.h"
#include<algorithm>
#include<random>
#include"Config.h"

Deck::Deck()
{
	deck.reserve(Config::DECK_SIZE);

	for (int s = 0; s < Config::SUIT_COUNT; ++s)
	{
		for (int r = Config::CARD_RANK_MIN; r <= Config::CARD_RANK_MAX; ++r)
		{
			deck.emplace_back(s, r);
		}
	}
	shuffle();
}

void Deck::shuffle()
{
	std::random_device rd;
	std::mt19937 g(rd());
	std::shuffle(deck.begin(), deck.end(), g);
}

Card Deck::draw() {
	Card top = deck.back();
	deck.pop_back();
	return top;

}
