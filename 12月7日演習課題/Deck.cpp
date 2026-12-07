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
