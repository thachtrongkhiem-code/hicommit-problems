#include <stdio.h>

int main() {
  int m,n;
  scanf ("%d %d", &m, &n);
  for (i = 0; i < m; i++){
    for (i = 0; i < n; i++){
      printf ("*");
    }
    printf ("\n");
  }
  
  return 0;
}