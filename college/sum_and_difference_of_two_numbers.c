#include <stdio.h>

int main() {
  int ia, ib;
  float fa, fb;
  scanf("%d %d", &ia, &ib);
  scanf("%f %f", &fa, &fb);

  printf("%d ", ia + ib);
  printf("%d\n", ia - ib);

  printf("%.1f ", fa + fb);
  printf("%.1f\n", fa - fb);

  return 0;
}
