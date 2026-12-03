// Note: code marked "Claude (AI) assisted" was written with help from Claude, an AI assistant.

#include "myheaders.h"

// Start of Claude (AI) assisted code
// Moves data[first] down the heap data[first..last] until it is bigger than
// both of its children.

void	moveDown(long data[], long first, long last) {

			long largest = 2 * first + 1;		// left child

			while (largest <= last) {

				// pick the bigger of the two children
				if (largest < last && data[largest] < data[largest + 1])
					++largest;

				// stop if the parent is already bigger than its children
				if (data[first] >= data[largest])
					break;

				swap(data[first], data[largest]);
				first = largest;
				largest = 2 * first + 1;
			}

		return;
}


// Heap Sort: turns the array into a heap (biggest number on top), then
// keeps moving the top number to the end of the array and fixing the heap
// for the numbers that are left. Running time: O(n log n).

void	heapSort(long data[], long size) {

			// build the heap
			for (long i = size / 2 - 1; i >= 0; --i)
				moveDown(data, i, size - 1);

			// move the biggest number to the end, then fix the heap
			for (long i = size - 1; i >= 1; --i) {
				swap(data[0], data[i]);
				moveDown(data, 0, i - 1);
			}

		return;
}
// End of Claude (AI) assisted code
