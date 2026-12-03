// Note: code marked "Claude (AI) assisted" was written with help from Claude, an AI assistant.

#include "myheaders.h"

// Start of Claude (AI) assisted code
// Bubble Sort: goes through the array over and over, swapping neighbors
// that are out of order. After each pass, the largest remaining number
// ends up at the end. Running time: O(n^2).

void	bubbleSort(long data[], long size) {

			for (long i = 0; i < size - 1; ++i) {

				// compare each pair of neighbors in the unsorted part
				for (long j = 0; j < size - 1 - i; ++j) {
					if (data[j] > data[j+1])
						swap(data[j], data[j+1]);
				}
			}

		return;
}
// End of Claude (AI) assisted code
