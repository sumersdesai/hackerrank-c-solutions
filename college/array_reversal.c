#include <stdio.h>
#include <stdlib.h> //for malloc

int main() {
  int num, *arr, i;
  scanf("%d", &num);
  arr = (int *)malloc(num * sizeof(int));
  for (i = 0; i < num; i++) {
    scanf("%d", arr + i); // arr is already a pointer, and arr+i makes it go
                          // through all its elements
  } // arr + i is pointer arithmetic

  /* Write the logic to reverse the array. */
  int temp = 0;

  for (int j = 0; j < num / 2;
       ++j) { // num/2 is used since it needs to run up to half the array, and
              // the middle element is ignored when num of elements are odd
    /*
     * A three step swap happens
     * 1. temp saves the left element of the array
     * 2. the left element is saved with the right mirrored element
     * 3. the right element is saved with temp (which was the left element)
     * It is basically a swap two elements with a temp variable
     * where each element pair is decided by the formula j(left)=num-j-1(right)
     */
    temp = arr[j];
    arr[j] = arr[num - j - 1];
    arr[num - j - 1] = temp;
  }

  for (i = 0; i < num; i++)
    printf("%d ", *(arr + i));

  printf("\n");
  return 0;
}
