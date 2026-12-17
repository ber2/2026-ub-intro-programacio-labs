
double horner(int n, double *p, double x) {
  int i;
  double result = p[n];

  for (i = n - 1; i >= 0; i--) {
    result = result * x + p[i];
  }

  return result;
}
