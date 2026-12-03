// Note: code marked "Claude (AI) assisted" was written with help from Claude, an AI assistant.

#include "myheaders.h"

// Start of Claude (AI) assisted code
// Sorts data[first..last]. Uses the middle number as the pivot, moves
// numbers smaller than the pivot to the left and larger ones to the right,
// then sorts the left and right parts the same way.

void	quickSortHelper(long data[], long first, long last) {

			long pivot = data[(first + last) / 2];
			long i = first;
			long j = last;

			// partition the array around the pivot
			while (i <= j) {
				while (data[i] < pivot)	++i;	// find a number that belongs on the right
				while (data[j] > pivot)	--j;	// find a number that belongs on the left
				if (i <= j) {
					swap(data[i], data[j]);
					++i;
					--j;
				}
			}

			// sort the two parts
			if (first < j)	quickSortHelper(data, first, j);
			if (i < last)	quickSortHelper(data, i, last);

		return;
}


// Quicksort: sorts the whole array. Running time: O(n log n) on average,
// O(n^2) in the worst case.

void	quickSort(long data[], long size) {

			quickSortHelper(data, 0, size - 1);

		return;
}
// End of Claude (AI) assisted code
