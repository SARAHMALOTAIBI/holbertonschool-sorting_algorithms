#include "sort.h"

/**
 * swap_ints - Swaps two integers in an array and prints the array
 * @array: Pointer to the array
 * @size: Number of elements in the array
 * @a: Index of the first integer
 * @b: Index of the second integer
 */
void swap_ints(int *array, size_t size, size_t a, size_t b)
{
	int tmp;

	tmp = array[a];
	array[a] = array[b];
	array[b] = tmp;
	print_array(array, size);
}

/**
 * sift_down - Moves a value down the heap until it is in the right place
 * @array: Pointer to the array
 * @size: Number of elements in the array
 * @root: Index of the value to move down
 * @end: Number of elements that are still part of the heap
 */
void sift_down(int *array, size_t size, size_t root, size_t end)
{
	size_t child, big;

	while (root * 2 + 1 < end)
	{
		child = root * 2 + 1;
		big = root;
		if (array[child] > array[big])
			big = child;
		if (child + 1 < end && array[child + 1] > array[big])
			big = child + 1;
		if (big == root)
			return;
		swap_ints(array, size, root, big);
		root = big;
	}
}

/**
 * heap_sort - Sorts an array of integers in ascending order
 *             using the sift-down Heap sort algorithm
 * @array: Pointer to the array to sort
 * @size: Number of elements in the array
 */
void heap_sort(int *array, size_t size)
{
	size_t i;

	if (!array || size < 2)
		return;

	for (i = size / 2; i > 0; i--)
		sift_down(array, size, i - 1, size);

	for (i = size - 1; i > 0; i--)
	{
		swap_ints(array, size, 0, i);
		sift_down(array, size, 0, i);
	}
}
