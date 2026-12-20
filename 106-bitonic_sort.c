#include <stdio.h>
#include "sort.h"

/**
 * bitonic_merge - Merges a bitonic sequence in the given direction
 * @array: Pointer to the array
 * @start: Index of the first element of the sequence
 * @seq: Number of elements in the sequence
 * @up: 1 to sort up, 0 to sort down
 */
void bitonic_merge(int *array, size_t start, size_t seq, int up)
{
	size_t i, half;
	int tmp;

	if (seq < 2)
		return;

	half = seq / 2;
	for (i = start; i < start + half; i++)
	{
		if ((up && array[i] > array[i + half]) ||
		    (!up && array[i] < array[i + half]))
		{
			tmp = array[i];
			array[i] = array[i + half];
			array[i + half] = tmp;
		}
	}
	bitonic_merge(array, start, half, up);
	bitonic_merge(array, start + half, half, up);
}

/**
 * bitonic_split - Sorts both halves in opposite directions, then merges
 * @array: Pointer to the array
 * @size: Number of elements in the whole array
 * @start: Index of the first element of the sequence
 * @seq: Number of elements in the sequence
 * @up: 1 to sort up, 0 to sort down
 */
void bitonic_split(int *array, size_t size, size_t start, size_t seq, int up)
{
	char *dir = "DOWN";

	if (seq < 2)
		return;

	if (up)
		dir = "UP";
	printf("Merging [%lu/%lu] (%s):\n", (unsigned long)seq,
	       (unsigned long)size, dir);
	print_array(array + start, seq);

	bitonic_split(array, size, start, seq / 2, 1);
	bitonic_split(array, size, start + seq / 2, seq / 2, 0);
	bitonic_merge(array, start, seq, up);

	printf("Result [%lu/%lu] (%s):\n", (unsigned long)seq,
	       (unsigned long)size, dir);
	print_array(array + start, seq);
}

/**
 * bitonic_sort - Sorts an array of integers in ascending order
 *                using the Bitonic sort algorithm
 * @array: Pointer to the array to sort
 * @size: Number of elements in the array, a power of 2
 */
void bitonic_sort(int *array, size_t size)
{
	if (!array || size < 2)
		return;

	bitonic_split(array, size, 0, size, 1);
}
