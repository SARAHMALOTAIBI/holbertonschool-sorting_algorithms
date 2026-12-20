#include "sort.h"

/**
 * hoare_partition - Splits a partition around the pivot (last element)
 *                   using the Hoare partition scheme
 * @array: Pointer to the array
 * @size: Number of elements in the array
 * @low: Index of the first element of the partition
 * @high: Index of the last element of the partition
 *
 * Return: The index where the partition is split
 */
int hoare_partition(int *array, size_t size, int low, int high)
{
	int pivot, i, j, tmp;

	pivot = array[high];
	i = low - 1;
	j = high + 1;
	while (i < j)
	{
		do {
			i++;
		} while (array[i] < pivot);
		do {
			j--;
		} while (array[j] > pivot);

		if (i < j)
		{
			tmp = array[i];
			array[i] = array[j];
			array[j] = tmp;
			print_array(array, size);
		}
	}
	return (i);
}

/**
 * hoare_sort - Sorts one partition of the array with Quick sort
 * @array: Pointer to the array
 * @size: Number of elements in the array
 * @low: Index of the first element of the partition
 * @high: Index of the last element of the partition
 */
void hoare_sort(int *array, size_t size, int low, int high)
{
	int split;

	if (low < high)
	{
		split = hoare_partition(array, size, low, high);
		hoare_sort(array, size, low, split - 1);
		hoare_sort(array, size, split, high);
	}
}

/**
 * quick_sort_hoare - Sorts an array of integers in ascending order
 *                    using Quick sort with the Hoare partition scheme
 * @array: Pointer to the array to sort
 * @size: Number of elements in the array
 */
void quick_sort_hoare(int *array, size_t size)
{
	if (!array || size < 2)
		return;

	hoare_sort(array, size, 0, size - 1);
}
