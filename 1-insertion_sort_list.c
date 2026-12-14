#include "sort.h"

/**
 * swap_nodes - Swaps two adjacent nodes in a doubly linked list
 * @list: Double pointer to the head of the doubly linked list
 * @left: Pointer to the earlier node
 * @right: Pointer to the later node
 */
static void swap_nodes(listint_t **list, listint_t *left, listint_t *right)
{
	if (!left || !right || left == right)
		return;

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
 * insertion_sort_list - Sorts a doubly linked list of integers
 *                     in ascending order using Insertion sort
 * @list: Double pointer to the head of the doubly linked list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *curr, *insert_pos, *prev_node;

	if (!list || !*list || !(*list)->next)
		return;

	curr = (*list)->next;
	while (curr)
	{
		insert_pos = curr;
		while (insert_pos->prev && insert_pos->n < insert_pos->prev->n)
		{
			prev_node = insert_pos->prev;
			swap_nodes(list, prev_node, insert_pos);
			print_list(*list);
		}
		curr = curr->next;
	}
}
