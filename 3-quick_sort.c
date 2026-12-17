#include "sort.h"

/**
 * lomuto_partition - Puts the pivot (last element) in its right place,
 *                    smaller values go to its left
 * @array: Pointer to the array
 * @size: Number of elements in the array
 * @low: Index of the first element of the partition
 * @high: Index of the last element of the partition (the pivot)
 *
 * Return: The final index of the pivot
 */
int lomuto_partition(int *array, size_t size, int low, int high)
{
	int pivot, i, j, tmp;

	pivot = array[high];
	i = low;
	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			if (i < j)
			{
				tmp = array[i];
				array[i] = array[j];
				array[j] = tmp;
				print_array(array, size);
			}
			i++;
		}
	}
	if (array[i] > pivot)
	{
		tmp = array[i];
		array[i] = array[high];
		array[high] = tmp;
		print_array(array, size);
	}
	return (i);
}

/**
 * quick_sort_range - Sorts one partition of the array with Quick sort
 * @array: Pointer to the array
 * @size: Number of elements in the array
 * @low: Index of the first element of the partition
 * @high: Index of the last element of the partition
 */
void quick_sort_range(int *array, size_t size, int low, int high)
{
	int p;

	if (low < high)
	{
		p = lomuto_partition(array, size, low, high);
		quick_sort_range(array, size, low, p - 1);
		quick_sort_range(array, size, p + 1, high);
	}
}

/**
 * quick_sort - Sorts an array of integers in ascending order
 *              using the Quick sort algorithm (Lomuto partition)
 * @array: Pointer to the array to sort
 * @size: Number of elements in the array
 */
void quick_sort(int *array, size_t size)
{
	if (!array || size < 2)
		return;

	quick_sort_range(array, size, 0, (int)size - 1);
}
