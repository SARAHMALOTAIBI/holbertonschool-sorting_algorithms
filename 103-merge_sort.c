#include <stdio.h>
#include <stdlib.h>
#include "sort.h"

/**
 * merge_parts - Merges the two sorted halves of an array
 * @array: Pointer to the start of the part to merge
 * @tmp: Buffer used while merging
 * @left: Number of elements in the left half
 * @size: Number of elements in the whole part
 */
void merge_parts(int *array, int *tmp, size_t left, size_t size)
{
	size_t i = 0, j = left, k = 0;

	printf("Merging...\n[left]: ");
	print_array(array, left);
	printf("[right]: ");
	print_array(array + left, size - left);

	while (i < left && j < size)
	{
		if (array[i] <= array[j])
			tmp[k++] = array[i++];
		else
			tmp[k++] = array[j++];
	}
	while (i < left)
		tmp[k++] = array[i++];
	while (j < size)
		tmp[k++] = array[j++];
	for (k = 0; k < size; k++)
		array[k] = tmp[k];

	printf("[Done]: ");
	print_array(array, size);
}

/**
 * merge_split - Splits an array in two, sorts both halves and merges them
 * @array: Pointer to the start of the part to sort
 * @tmp: Buffer used while merging
 * @size: Number of elements in the part
 */
void merge_split(int *array, int *tmp, size_t size)
{
	size_t left;

	if (size < 2)
		return;

	left = size / 2;
	merge_split(array, tmp, left);
	merge_split(array + left, tmp, size - left);
	merge_parts(array, tmp, left, size);
}

/**
 * merge_sort - Sorts an array of integers in ascending order
 *              using the top-down Merge sort algorithm
 * @array: Pointer to the array to sort
 * @size: Number of elements in the array
 */
void merge_sort(int *array, size_t size)
{
	int *tmp;

	if (!array || size < 2)
		return;

	tmp = malloc(sizeof(int) * size);
	if (!tmp)
		return;
	merge_split(array, tmp, size);
	free(tmp);
}
