// Program to deduce orbital elements

#include <stdio.h>
#include <math.h>

int main ()
{
  FILE* file;
  double a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15;

  file = fopen ("L0.data", "r");
  fscanf (file, "%lf %lf %lf", &a1, &a2, &a3);
  fscanf (file, "%lf %lf %lf", &a4, &a5, &a6);
  fclose (file);

  file = fopen ("L1.data", "r");
  fscanf (file, "%lf %lf %lf", &a7, &a8, &a9);
  fclose (file);

  file = fopen ("R0.data", "r");
  fscanf (file, "%lf %lf %lf", &a10, &a11, &a12);
  fclose (file);

  file = fopen ("B0.data", "r");
  fscanf (file, "%lf %lf %lf", &a13, &a14, &a15);
  fclose (file);

  double a, e, n, nt, L0, M0, i, nb, F0;

  a = a10;
  e = a4/2.;
  L0 = a1 * 180./M_PI;
  M0 = a5 * 180./M_PI + 90.;
  n  = a7 * 180./M_PI/365250.;
  nt = a6 * 180./M_PI/365250.;
  i  = asin(sin(a13)) * 180./M_PI;
  nb = a15 * 180./M_PI/365250.;
  F0 = a14 * 180./M_PI + 90.;

  printf ("a = %8.6f  e = %8.6f  n = %10.8f  nt = %10.8f  L0 = %7.3f  M0 = %7.3f\n",
	  a, e, n, nt, L0, M0);
  printf ("i = %6.4f  nb = %10.8f  F0 = %7.3f\n", i, nb, F0);
}
