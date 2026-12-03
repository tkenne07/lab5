// Note: code marked "Claude (AI) assisted" was written with help from Claude, an AI assistant.

#include "myheaders.h"

// Start of Claude (AI) assisted code
// Insertion Sort: builds a sorted section at the front of the array. Each
// new number is shifted left past every larger number until it reaches its
// correct spot. Running time: O(n^2).

void	insertionSort(long data[], long size) {

			for (long i = 1; i < size; ++i) {

				long tmp = data[i];		// number to insert
				long j = i;

				// shift larger numbers one spot to the right
				while (j > 0 && data[j-1] > tmp) {
					data[j] = data[j-1];
					--j;
				}

				data[j] = tmp;			// put the number in its spot
			}

		return;
}
// End of Claude (AI) assisted code
