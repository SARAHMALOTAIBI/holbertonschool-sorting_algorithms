#include "deck.h"

/**
 * card_rank - Gives a card a number from 0 to 51 for sorting
 * @card: Pointer to the card
 *
 * Return: kind * 13 + value, with Ace as 0 and King as 12
 */
int card_rank(const card_t *card)
{
	char c = card->value[0];
	int value;

	if (c == 'A')
		value = 0;
	else if (c == 'J')
		value = 10;
	else if (c == 'Q')
		value = 11;
	else if (c == 'K')
		value = 12;
	else if (c == '1')
		value = 9;
	else
		value = c - '1';
	return (card->kind * 13 + value);
}

/**
 * sort_deck - Sorts a deck of cards from Ace to King
 *             and from Spades to Diamonds using Insertion sort
 * @deck: Double pointer to the head of the deck
 */
void sort_deck(deck_node_t **deck)
{
	deck_node_t *curr, *node, *prev;

	if (!deck || !*deck || !(*deck)->next)
		return;

	curr = (*deck)->next;
	while (curr)
	{
		node = curr;
		curr = curr->next;
		while (node->prev && card_rank(node->card) <
		       card_rank(node->prev->card))
		{
			prev = node->prev;
			if (prev->prev)
				prev->prev->next = node;
			else
				*deck = node;
			if (node->next)
				node->next->prev = prev;
			node->prev = prev->prev;
			prev->next = node->next;
			node->next = prev;
			prev->prev = node;
		}
	}
}
