#include <stdio.h>
#include <stdlib.h>

double horner(int, double*, double);

int main(void) {
  double *p;
  int n, i;
  double a, b, pa, pb;
  char nom[20];
  FILE *fin;

  printf("Nom de fitxer\n");
  scanf("%s", nom);

  fin = fopen(nom, "r");
  if (fin == NULL) {
    printf("Error de lectura de fitxer\n");
    return 1;
  }

  fscanf(fin, "%d", &n);
  p = (double *)malloc(n * sizeof(double));
  if (p == NULL) {
    printf("malloc error\n");
    return 1;
  }

  for (i = 0; i <= n; i++) {
    fscanf(fin, "%lf", &p[i]);
  }

  fscanf(fin, "%lf", &a);
  fscanf(fin, "%lf", &b);

  fclose(fin);
  pa = horner(n, p, a);
  pb = horner(n, p, b);

  free(p);

  if (pa * pb < 0.) {
    printf("Existeix un zero entre %lf i %lf\n", a, b);
  } else {
    printf("No sabem si hi ha un zero\n");
  }

  return 0;
}
