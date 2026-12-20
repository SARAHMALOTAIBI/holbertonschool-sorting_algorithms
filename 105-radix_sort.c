#include <stdlib.h>
#include "sort.h"

/**
 * sort_by_digit - Sorts an array by one digit using counting sort
 * @array: Pointer to the array
 * @size: Number of elements in the array
 * @exp: The digit to sort by (1, 10, 100, ...)
 * @out: Buffer with the same size as the array
 */
void sort_by_digit(int *array, size_t size, long exp, int *out)
{
	int count[10] = {0};
	size_t i;

	for (i = 0; i < size; i++)
		count[(array[i] / exp) % 10]++;
	for (i = 1; i < 10; i++)
		count[i] += count[i - 1];
	for (i = size; i > 0; i--)
	{
		out[count[(array[i - 1] / exp) % 10] - 1] = array[i - 1];
		count[(array[i - 1] / exp) % 10]--;
	}
	for (i = 0; i < size; i++)
		array[i] = out[i];
}

/**
 * radix_sort - Sorts an array of integers in ascending order
 *              using the LSD Radix sort algorithm
 * @array: Pointer to the array to sort
 * @size: Number of elements in the array
 */
void radix_sort(int *array, size_t size)
{
	int *out, max;
	long exp;
	size_t i;

	if (!array || size < 2)
		return;

	out = malloc(sizeof(int) * size);
	if (!out)
		return;

	max = array[0];
	for (i = 1; i < size; i++)
		if (array[i] > max)
			max = array[i];

	for (exp = 1; max / exp > 0; exp *= 10)
	{
		sort_by_digit(array, size, exp, out);
		print_array(array, size);
	}
	free(out);
}
