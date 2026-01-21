constant MAX is max length of array
function sort (array):
    create integer variables i and j
    for i from zero to MAX - 1:
        for j from zero to MAX - 1:
            if array[j] > array[j+1]:
                swap array[j] with array[j+1]
                printArray(array) 


printValues(int *array)
  Print array values in one line [ ]
  Input: pointer to array
  Output: none (prints to console)

swap(int *a, int *b)
  Swap two integers in memory
  Input: pointers to integers a and b
  Output: none (modifies memory directly)

sort(int *array)
  Perform bubble sort
  Input: pointer to array
  Output: none (array sorted in place)
