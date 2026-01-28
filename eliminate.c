/* You MUST modify this file */

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h> 
#include <string.h> 

#ifdef TEST_ELIMINATE
// 100% of the score
void eliminate(int n, int k)
{
  // allocate an arry of n elements
  int * arr = malloc(sizeof(* arr) * n);
  // check whether memory allocation succeeds.
  // if allocation fails, stop
  if (arr == NULL)
    {
      fprintf(stderr, "malloc fail\n");
      return;
    }

  // Note that from here on, you can access elements of the arr with
  // expressions like a[i]
	
  // initialize all elements
  int index = -1;
  int stepper = 0;

  // create array from 0 to n
  for (int i = 0; i < n; i++) {
    arr[i] = i;
    //printf("i = %d, arr[i] = %d\n", i, arr[i]);
  }

  for (int count = 0; count < n; count++) {

    // counting to k
    stepper = 0;
    while (stepper < k) {    
      index++;
      index %= n;
      if (arr[index] != -1) {
	stepper++;
      }
    }

    // print the index of the marked element
    printf("%d\n", arr[index]);

    // mark the eliminated element
    arr[index] = -1;

  } // repeat until only one element is unmarked

  // release the memory of the array
  free (arr);
}
#endif
