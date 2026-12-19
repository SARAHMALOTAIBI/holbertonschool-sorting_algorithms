#include "sort.h"

/**
 * swap_nodes - Swaps two adjacent nodes in a doubly linked list
 * @list: Double pointer to the head of the doubly linked list
 * @left: Pointer to the earlier node
 * @right: Pointer to the later node
 */
static void swap_nodes(listint_t **list, listint_t *left, listint_t *right)
{
	if (left->prev)
		left->prev->next = right;
	else
		*list = right;

	if (right->next)
		right->next->prev = left;

	right->prev = left->prev;
	left->next = right->next;
	right->next = left;
	left->prev = right;
}

/**
 * cocktail_sort_list - Sorts a doubly linked list of integers
 *                      in ascending order using Cocktail shaker sort
 * @list: Double pointer to the head of the doubly linked list
 */
void cocktail_sort_list(listint_t **list)
{
	listint_t *node;
	int swapped = 1;

	if (!list || !*list || !(*list)->next)
		return;

	node = *list;
	while (swapped)
	{
		swapped = 0;
		while (node->next)
		{
			if (node->n > node->next->n)
			{
				swap_nodes(list, node, node->next);
				print_list(*list);
				swapped = 1;
			}
			else
				node = node->next;
		}
		if (!swapped)
			break;
		swapped = 0;
		while (node->prev)
		{
			if (node->prev->n > node->n)
			{
				swap_nodes(list, node->prev, node);
				print_list(*list);
				swapped = 1;
			}
			else
				node = node->prev;
		}
	}
}
