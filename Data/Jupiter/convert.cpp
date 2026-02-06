#include <stdio.h>
#include <math.h>

int main ()
{
  double a, l, k, h, q, p, at, lt, kt, ht, qt, pt;
  FILE* file = fopen ("VSOP87KeplerianElements.data", "r");
  fscanf (file, "%lf %lf %lf %lf %lf %lf", &a, &l, &k, &h, &q, &p);
  fscanf (file, "%lf %lf %lf %lf %lf %lf", &at, &lt, &kt, &ht, &qt, &pt);
  fclose (file);

  double A, E, I, L, W, O;
  double r2d = 180./M_PI;
  A = a;
  E = sqrt (h*h + k*k);
  I = r2d * 2.*asin (sqrt (p*p + q*q));
  L = r2d * l;
  W = r2d * atan (h/k);
  O = r2d * atan (p/q) + 180.;

  double At, Et, It, Lt, Wt, Ot;
  double Ir = 2.*asin (sqrt (p*p + q*q));
  double Wr = atan (h/k);
  double Or = atan (p/q);
  At = at /10.;
  Lt = r2d * lt /10.;
  Et =         kt*cos(Wr) + ht*sin(Wr) /10.;
  Wt = r2d * (-kt*sin(Wr) + ht*cos(Wr)) / E /10.;
  It = r2d * 2.*( qt*cos(Or) + pt*sin(Or)) / cos (Ir/2.) /10.;
  Ot = r2d *    (-qt*sin(Or) + pt*cos(Or)) / sin (Ir/2.) /10.;

  FILE* file1 = fopen ("KeplerianElements.data", "w");
  printf ("\n%16.11f %16.11f %16.11f %16.11f %16.11f %16.11f\n",
	  A, E, I, L, W, O);
  printf ("%16.11f %16.11f %16.11f %16.11f %16.11f %16.11f\n\n",
	  At, Et, It, Lt, Wt, Ot);
  fprintf (file1, "%16.11f %16.11f %16.11f %16.11f %16.11f %16.11f\n",
	  A, E, I, L, W, O);
  fprintf (file1, "%16.11f %16.11f %16.11f %16.11f %16.11f %16.11f\n",
	  At, Et, It, Lt, Wt, Ot);
  fclose (file1);
}
