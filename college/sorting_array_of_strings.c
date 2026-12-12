#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// write each individual sort function with just comparing two individual
// strings but the string_sort function is based on the array of strings

int lexicographic_sort(const char *a, const char *b) {
  int i = 0;

  while ((int)a[i] >= (int)b[i] && (a[i] != '\0' || b[i] != '\0')) {
    if ((int)a[i] == (int)b[i]) {
      i++;
    }
    if ((int)a[i] > (int)b[i]) {
      return 2;
    }
  }
  return 1;
}

int lexicographic_sort_reverse(const char *a, const char *b) {
  int i = 0;

  while ((int)a[i] <= (int)b[i] && (a[i] != '\0' || b[i] != '\0')) {
    if ((int)a[i] == (int)b[i]) {
      i++;
    }
    if ((int)a[i] < (int)b[i]) {
      return 2;
    }
  }
  return 1;
}

int sort_by_number_of_distinct_characters(const char *a, const char *b) {
  int dist_a = 0, dist_b = 0, i = 0, j = 0;
  int checklist_a[26] = {0};
  int checklist_b[26] = {0};
  while (a[i] != '\0') {
    if (checklist_a[a[i] - 'a'] == 0) {
      checklist_a[a[i] - 'a'] = 1;
      dist_a++;
    }
    i++;
  }
  while (b[j] != '\0') {
    if (checklist_b[b[j] - 'a'] == 0) {
      checklist_b[b[j] - 'a'] = 1;
      dist_b++;
    }
    j++;
  }

  if (dist_a > dist_b) {
    return 2;
  } else if (dist_a == dist_b) {
    return lexicographic_sort(a, b);
  } else {
    return 1;
  }
}

int sort_by_length(const char *a, const char *b) {
  int length_a = 0, length_b = 0;
  while (a[length_a] != '\0') {
    length_a++;
  }
  while (b[length_b] != '\0') {
    length_b++;
  }

  if (length_a == length_b) {
    return lexicographic_sort(a, b);
  } else if (length_a > length_b) {
    return 2;
  } else {
    return 1;
  }
}

/*
 * Uses one generic bubble sort to sort the elements
 *
 */
void string_sort(char **arr, const int len,
                 int (*cmp_func)(const char *a, const char *b)) {
  int swapped = 0;
  char *temp;
  do {
    swapped = 0;
    for (int i = 0; i < len - 1; ++i) {
      if (cmp_func(arr[i], arr[i + 1]) == 2) {
        temp = arr[i];
        arr[i] = arr[i + 1];
        arr[i + 1] = temp;
        swapped++;
      }
    }
  } while (swapped != 0);
}

int main() {
  int n;
  scanf("%d", &n);

  char **arr;
  arr = (char **)malloc(n * sizeof(char *));

  for (int i = 0; i < n; i++) {
    *(arr + i) = malloc(1024 * sizeof(char));
    scanf("%s", *(arr + i));
    *(arr + i) = realloc(*(arr + i), strlen(*(arr + i)) + 1);
  }

  string_sort(arr, n, lexicographic_sort);
  for (int i = 0; i < n; i++)
    printf("%s\n", arr[i]);
  printf("\n");

  string_sort(arr, n, lexicographic_sort_reverse);
  for (int i = 0; i < n; i++)
    printf("%s\n", arr[i]);
  printf("\n");

  string_sort(arr, n, sort_by_length);
  for (int i = 0; i < n; i++)
    printf("%s\n", arr[i]);
  printf("\n");

  string_sort(arr, n, sort_by_number_of_distinct_characters);
  for (int i = 0; i < n; i++)
    printf("%s\n", arr[i]);
  printf("\n");
}
