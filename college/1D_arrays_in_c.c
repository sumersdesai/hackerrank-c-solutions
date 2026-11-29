#include <stdio.h>
#include <stdlib.h>

int *dynamic_array(int n) {
  int *arr = (int *)malloc(n * sizeof(int));
  for (int i = 0; i < n; ++i) {
    scanf("%d", &arr[i]);
  }
  return arr;
}

void free_dynamic_array(int *arr) {
  free(arr);
  arr = NULL;
}

int sum_of_array(int n, int *arr) {
  int sum = 0;
  for (int i = 0; i < n; ++i) {
    sum += arr[i];
  }
  return sum;
}

int main() {
  int n;
  scanf("%d", &n);

  int *array = dynamic_array(n);
  int sum = sum_of_array(n, array);
  printf("%d\n", sum);
  free_dynamic_array(array);

  return 0;
}
