#include <stdio.h>

// given integer n and threshold k
// for each number i from 1 through n, find the max value of the [bitwise, not
// logical] and, or, and xor when compared against all integers through n that
// are greater than i. consider a value only if the comparison returns a result
// less than k. print results of the and, or and exclusive or comparisons on
// separate lines respectively

void calculate_the_maximum(int n, int k) {
  int max_and = 0, max_or = 0, max_xor = 0;
  for (int i = 1; i < n; ++i) {
    for (int j = i + 1; j <= n; ++j) {
      if ((i & j) > max_and && (i & j) < k) {
        max_and = i & j;
      }
      if ((i | j) > max_or && (i | j) < k) {
        max_or = i | j;
      }
      if ((i ^ j) > max_xor && (i ^ j) < k) {
        max_xor = i ^ j;
      }
    }
  }

  printf("%d\n", max_and);
  printf("%d\n", max_or);
  printf("%d\n", max_xor);
}

int main() {
  int n, k;

  scanf("%d %d", &n, &k);

  calculate_the_maximum(n, k);

  return 0;
}
