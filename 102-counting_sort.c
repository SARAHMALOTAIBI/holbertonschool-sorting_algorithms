#include <stdlib.h>
#include "sort.h"

/**
 * get_max - Finds the largest number in an array
 * @array: Pointer to the array
 * @size: Number of elements in the array
 *
 * Return: The largest number
 */
int get_max(int *array, size_t size)
{
	size_t i;
	int max = array[0];

	for (i = 1; i < size; i++)
		if (array[i] > max)
			max = array[i];
	return (max);
}

/**
 * counting_sort - Sorts an array of integers in ascending order
 *                 using the Counting sort algorithm
 * @array: Pointer to the array to sort
 * @size: Number of elements in the array
 */
void counting_sort(int *array, size_t size)
{
	int *count, *output, max, i;
	size_t j;

	if (!array || size < 2)
		return;

	max = get_max(array, size);
	count = malloc(sizeof(int) * (max + 1));
	output = malloc(sizeof(int) * size);
	if (!count || !output)
	{
		free(count);
		free(output);
		return;
	}

	for (i = 0; i <= max; i++)
		count[i] = 0;
	for (j = 0; j < size; j++)
		count[array[j]]++;
	for (i = 1; i <= max; i++)
		count[i] += count[i - 1];
	print_array(count, max + 1);

	for (j = size; j > 0; j--)
	{
		output[count[array[j - 1]] - 1] = array[j - 1];
		count[array[j - 1]]--;
	}
	for (j = 0; j < size; j++)
		array[j] = output[j];

	free(count);
	free(output);
}
