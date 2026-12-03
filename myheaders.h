// Note: code marked "Claude (AI) assisted" was written with help from Claude, an AI assistant.

// DO NOT forget to add the prototypes for your ASort, BSort, and other functions below!


#include <string>
#include <unistd.h>
#define MAXSIZE	 2100000

using namespace std;

void	printmenu();
void	printarray(long data[], long size);
int		readfile(string infilename, long data[]);
int		writefile(long data[], long size, string outfilename);
void	swap(long& x, long& y);

// Start of Claude (AI) assisted code
// Sorting functions, one per file (Asort.cc ... Fsort.cc)
void	bubbleSort(long data[], long size);			// A
void	insertionSort(long data[], long size);		// B
void	selectionSort(long data[], long size);		// C
void	mergeSort(long data[], long size);			// D
void	quickSort(long data[], long size);			// E
void	heapSort(long data[], long size);			// F
// End of Claude (AI) assisted code
