// Note: code marked "Claude (AI) assisted" was written with help from Claude, an AI assistant.

#include "myheaders.h"

// Start of Claude (AI) assisted code
// Merges two sorted parts of the array, data[first..mid] and
// data[mid+1..last], into one sorted part. temp[] is used as scratch space.

void	merge(long data[], long temp[], long first, long mid, long last) {

			long i = first;		// position in the left part
			long j = mid + 1;	// position in the right part
			long k = first;		// position in temp

			// take the smaller front number from the two parts
			while (i <= mid && j <= last) {
				if (data[i] <= data[j]) {
					temp[k] = data[i];
					++i;
				}
				else {
					temp[k] = data[j];
					++j;
				}
				++k;
			}

			// copy what is left over in the left part
			while (i <= mid) {
				temp[k] = data[i];
				++i;
				++k;
			}

			// copy what is left over in the right part
			while (j <= last) {
				temp[k] = data[j];
				++j;
				++k;
			}

			// copy the merged numbers back into data
			for (k = first; k <= last; ++k)
				data[k] = temp[k];

		return;
}


// Sorts data[first..last] by sorting each half and then merging them.

void	mergeSortHelper(long data[], long temp[], long first, long last) {

			if (first < last) {
				long mid = (first + last) / 2;
				mergeSortHelper(data, temp, first, mid);		// sort left half
				mergeSortHelper(data, temp, mid + 1, last);		// sort right half
				merge(data, temp, first, mid, last);			// merge halves
			}

		return;
}


// Merge Sort: sorts the whole array. It needs a second array of the same
// size to merge into. Running time: O(n log n).

void	mergeSort(long data[], long size) {

			long *temp = new long[size];	// scratch array for merging

			mergeSortHelper(data, temp, 0, size - 1);

			delete[] temp;

		return;
}
// End of Claude (AI) assisted code
