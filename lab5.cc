// Ty Kennedy
// Lab 5, ECE 2161-001
// Start of Claude (AI) assisted code
// This program reads numbers from lab5_input.txt and sorts them with six
// sorting algorithms: Bubble, Insertion and Selection Sort (Section 9.1) and
// Merge Sort, Quicksort and Heap Sort (Section 9.3). It times each sort with
// clock() and writes the sorted numbers to an output file.
// End of Claude (AI) assisted code

// Note: code marked "Claude (AI) assisted" was written with help from Claude, an AI assistant.

// Copyright (C) 2025 Sarvesh Kulkarni <sarvesh.kulkarni@villanova.edu>
// If you are a student in the ECE 2161 lab, you may use this code.
// Permission is NOT granted to use this code for non-educational purposes.

// WARNING! WARNING! WARNING!
//  This program declares *very* large arrays. If you have not increased your
//  stack space, expect a segmentation fault. In order to increase your
//  stack space, run the following command from your terminal:
//  ulimit -s 819200

#include <iostream>
#include <ctime>
#include "myheaders.h"

using namespace std;


int main() {
	
	int		choice, sz = 0, count;	// Claude (AI) assisted
	long	data[MAXSIZE], wData[MAXSIZE];
	double  begin_time, end_time, cpu_time_used;
	string  ifilename, ofilename;
	
	while (1) {

		printmenu();
		cin >> choice;
		
		switch (choice) {

			case 1: // Read input file and store data in arrays data1 and data2
                    // The function 'readfile' returns the size of the file that was read
					// If the file could not be read, 'readfile' returns -1
				
					ifilename = "lab5_input.txt";
					sz = readfile(ifilename, data);
			
					if (sz < 0)	 {
						 cerr << endl << "ERROR: Input File Not Found or File cannot be opened." <<endl;
						 cerr << "       Please check that the file exists, its path, and try again!" << endl << endl;
						 return 0;
					}
					else cout << endl << "File size is: " << sz << endl;
					// Start of Claude (AI) assisted code
					// Choose how many numbers to sort, so the same file can be
					// used for both data set sizes (n1 and n2 = 2 x n1)
					cout << "How many numbers do you want to sort (0 = all)? ";
					cin >> count;
					if (count > 0 && count < sz)
						sz = count;
					cout << "Sorting " << sz << " numbers." << endl;
					// End of Claude (AI) assisted code
			
					break;

			case 2: // Sort function A

                    // First, copy the contents of the array 'data' to the working array 'wData'. Your program should sort 'wData' and not 'data'.
					for (int i = 0; i < sz; ++i)	wData[i] = data[i];	// Claude (AI) assisted

					begin_time = clock();   // start cpu timer
			
					// Call your Sort function A here to sort the array 'wData''
			        //  Note that 'wData' is of size 'sz' (see case 1).
					bubbleSort(wData, sz);	// Claude (AI) assisted

			
					end_time = clock();		// end cpu timer

					cpu_time_used = (end_time - begin_time) / CLOCKS_PER_SEC;
					cout << endl << "(A) Bubble Sort ran for " << cpu_time_used << " secs.";	// Claude (AI) assisted
			
					ofilename = "lab5_A_out.txt";
					writefile(wData, sz, ofilename);
					
					if (sz < 0)	 {
						 cerr << endl << "ERROR: Output File could not be opened." <<endl;
						 cerr << "       Quitting Now!" << endl << endl;
						 return 0;
					}
					else cout << endl << "Output written to " << ofilename << endl;
			
					break;

			case 3: // Sort function B
			
			        // First, copy the contents of the array 'data' to the working array 'wData'. Your program should sort 'wData' and not 'data'.
					for (int i = 0; i < sz; ++i)	wData[i] = data[i];	// Claude (AI) assisted

					begin_time = clock();   // start cpu timer
			
					// Call your Sort function B here to sort the array 'wData'
			        //  Note that 'wDdata' is of size 'sz' (see case 1).
					insertionSort(wData, sz);	// Claude (AI) assisted

			
					end_time = clock();		// end cpu timer

					cpu_time_used = (end_time - begin_time) / CLOCKS_PER_SEC;
					cout << endl << "(B) Insertion Sort ran for " << cpu_time_used << " secs.";	// Claude (AI) assisted
			
					ofilename = "lab5_B_out.txt";
					writefile(wData, sz, ofilename);
					
					if (sz < 0)	 {
						 cerr << endl << "ERROR: Output File could not be opened." <<endl;
						 cerr << "       Quitting Now!" << endl << endl;
						 return 0;
					}
					else cout << endl << "Output written to " << ofilename << endl;
			
					break;
					
			// Start of Claude (AI) assisted code
			case 4: // Sort function C: Selection Sort

			        // First, copy the contents of the array 'data' to the working array 'wData'.
					for (int i = 0; i < sz; ++i)	wData[i] = data[i];

					begin_time = clock();   // start cpu timer

					selectionSort(wData, sz);

					end_time = clock();		// end cpu timer

					cpu_time_used = (end_time - begin_time) / CLOCKS_PER_SEC;
					cout << endl << "(C) Selection Sort ran for " << cpu_time_used << " secs.";

					ofilename = "lab5_C_out.txt";
					writefile(wData, sz, ofilename);

					if (sz < 0)	 {
						 cerr << endl << "ERROR: Output File could not be opened." <<endl;
						 cerr << "       Quitting Now!" << endl << endl;
						 return 0;
					}
					else cout << endl << "Output written to " << ofilename << endl;

					break;

			case 5: // Sort function D: Merge Sort

			        // First, copy the contents of the array 'data' to the working array 'wData'.
					for (int i = 0; i < sz; ++i)	wData[i] = data[i];

					begin_time = clock();   // start cpu timer

					mergeSort(wData, sz);

					end_time = clock();		// end cpu timer

					cpu_time_used = (end_time - begin_time) / CLOCKS_PER_SEC;
					cout << endl << "(D) Merge Sort ran for " << cpu_time_used << " secs.";

					ofilename = "lab5_D_out.txt";
					writefile(wData, sz, ofilename);

					if (sz < 0)	 {
						 cerr << endl << "ERROR: Output File could not be opened." <<endl;
						 cerr << "       Quitting Now!" << endl << endl;
						 return 0;
					}
					else cout << endl << "Output written to " << ofilename << endl;

					break;

			case 6: // Sort function E: Quick Sort

			        // First, copy the contents of the array 'data' to the working array 'wData'.
					for (int i = 0; i < sz; ++i)	wData[i] = data[i];

					begin_time = clock();   // start cpu timer

					quickSort(wData, sz);

					end_time = clock();		// end cpu timer

					cpu_time_used = (end_time - begin_time) / CLOCKS_PER_SEC;
					cout << endl << "(E) Quick Sort ran for " << cpu_time_used << " secs.";

					ofilename = "lab5_E_out.txt";
					writefile(wData, sz, ofilename);

					if (sz < 0)	 {
						 cerr << endl << "ERROR: Output File could not be opened." <<endl;
						 cerr << "       Quitting Now!" << endl << endl;
						 return 0;
					}
					else cout << endl << "Output written to " << ofilename << endl;

					break;

			case 7: // Sort function F: Heap Sort

			        // First, copy the contents of the array 'data' to the working array 'wData'.
					for (int i = 0; i < sz; ++i)	wData[i] = data[i];

					begin_time = clock();   // start cpu timer

					heapSort(wData, sz);

					end_time = clock();		// end cpu timer

					cpu_time_used = (end_time - begin_time) / CLOCKS_PER_SEC;
					cout << endl << "(F) Heap Sort ran for " << cpu_time_used << " secs.";

					ofilename = "lab5_F_out.txt";
					writefile(wData, sz, ofilename);

					if (sz < 0)	 {
						 cerr << endl << "ERROR: Output File could not be opened." <<endl;
						 cerr << "       Quitting Now!" << endl << endl;
						 return 0;
					}
					else cout << endl << "Output written to " << ofilename << endl;

					break;

			// End of Claude (AI) assisted code
			case 0: // Exit Program

					cout << endl << "Received program exit command - I QUIT!" << endl << endl;

					return 0;

			default: // Error in selection

					cout << endl << "Incorrect selection, try again from the menu below." << endl;

		} // switch

	} // while
	
	return 0;
}
