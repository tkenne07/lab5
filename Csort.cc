// Note: code marked "Claude (AI) assisted" was written with help from Claude, an AI assistant.

#include "myheaders.h"

// Start of Claude (AI) assisted code
// Selection Sort: finds the smallest number in the unsorted part of the
// array and swaps it to the front of that part. Running time: O(n^2).

void	selectionSort(long data[], long size) {

			for (long i = 0; i < size - 1; ++i) {

				// find the position of the smallest number in data[i..size-1]
				long least = i;
				for (long j = i + 1; j < size; ++j) {
					if (data[j] < data[least])
						least = j;
				}

				// move it to position i
				swap(data[i], data[least]);
			}

		return;
}
// End of Claude (AI) assisted code
