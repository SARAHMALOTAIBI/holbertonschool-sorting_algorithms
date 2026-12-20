#ifndef SORT_H
#define SORT_H

#include <stddef.h>

/**
 * struct listint_s - Doubly linked list node
 *
 * @n: Integer stored in the node
 * @prev: Pointer to the previous element of the list
 * @next: Pointer to the next element of the list
 */
typedef struct listint_s
{
	const int n;
	struct listint_s *prev;
	struct listint_s *next;
} listint_t;

void print_array(const int *array, size_t size);
void print_list(const listint_t *list);
void bubble_sort(int *array, size_t size);
void insertion_sort_list(listint_t **list);
void selection_sort(int *array, size_t size);
int lomuto_partition(int *array, size_t size, int low, int high);
void quick_sort_range(int *array, size_t size, int low, int high);
void quick_sort(int *array, size_t size);
void shell_sort(int *array, size_t size);
void cocktail_sort_list(listint_t **list);
int get_max(int *array, size_t size);
void counting_sort(int *array, size_t size);
void merge_parts(int *array, int *tmp, size_t left, size_t size);
void merge_split(int *array, int *tmp, size_t size);
void merge_sort(int *array, size_t size);
void swap_ints(int *array, size_t size, size_t a, size_t b);
void sift_down(int *array, size_t size, size_t root, size_t end);
void heap_sort(int *array, size_t size);
void sort_by_digit(int *array, size_t size, long exp, int *out);
void radix_sort(int *array, size_t size);
void bitonic_merge(int *array, size_t start, size_t seq, int up);
void bitonic_split(int *array, size_t size, size_t start, size_t seq, int up);
void bitonic_sort(int *array, size_t size);
int hoare_partition(int *array, size_t size, int low, int high);
void hoare_sort(int *array, size_t size, int low, int high);
void quick_sort_hoare(int *array, size_t size);

#endif /* SORT_H */
