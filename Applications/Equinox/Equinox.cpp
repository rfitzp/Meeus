// Program to determine equinoxes and solstices of given year

#include <stdio.h>
#include <math.h>

void DatetoJulian (int Y, int M, double D, double& JD);
void JuliantoDate (double JD, int& y, int& m, double& d);
void SunEcliptic (double JD, int abb, int nut, int prec, double& lambda, double& beta, double &Delta);

int main ()
{
  int Y, M, d, H, m, s;
  double D, JD, lambda, beta, Delta, h;
  double JD0, JD1, JD2, JD3;

  // Read year
  printf ("\nYear: YYYY ? ");
  scanf ("%d", &Y);
  printf ("\n");

  // Find spring equinox
  M = 3; D = 21.;
  DatetoJulian (Y, M, D, JD);
  do
    {
      SunEcliptic (JD, 1, 1, 1, lambda, beta, Delta);
      lambda = atan2 (sin (lambda), cos (lambda));
      printf ("%e %e\n", JD-2451545.0, lambda);
     JD -= (lambda - 0.) * (365.24/2./M_PI);
    }
  while (fabs (lambda) > 1.e-6);
  JuliantoDate (JD, Y, M, D);
  d = int (D);
  h = 24.*(D - double (d));
  H = int (h);
  h = 60.*(h - double (H));
  m = int (h);
  h = 60.*(h - double (m));
  s = int (rint (h));

  JD0 = JD;

  printf ("Spring Equinox : March %2d,     %02d:%02d:%02d UT : JD %f\n", d, H, m, s, JD);
 
  // Find summer solstice
  M = 6; D = 21.;
  DatetoJulian (Y, M, D, JD);
  do
    {
      SunEcliptic (JD, 1, 1, 1, lambda, beta, Delta);
      lambda = atan2 (sin (lambda), cos (lambda));
      JD -= (lambda - M_PI/2.) * (365.24/2./M_PI);
    }
  while (fabs (lambda - M_PI/2.) > 1.e-6);
  JuliantoDate (JD, Y, M, D);
  d = int (D);
  h = 24.*(D - double (d));
  H = int (h);
  h = 60.*(h - double (H));
  m = int (h);
  h = 60.*(h - double (m));
  s = int (rint (h));
  JD1 = JD;

  printf ("Summer Solstice: June %2d,      %02d:%02d:%02d UT : JD %f\n", d, H, m, s, JD);

  // Find autumn equinox
  M = 9; D = 22.;
  DatetoJulian (Y, M, D, JD);
  do
    {
      SunEcliptic (JD, 1, 1, 1, lambda, beta, Delta);
      lambda = atan2 (sin (lambda), cos (lambda));
      if (lambda < 0.) lambda += 2.*M_PI;
      JD -= (lambda - M_PI) * (365.24/2./M_PI);
    }
  while (fabs (lambda - M_PI) > 1.e-6);
  JuliantoDate (JD, Y, M, D);
  d = int (D);
  h = 24.*(D - double (d));
  H = int (h);
  h = 60.*(h - double (H));
  m = int (h);
  h = 60.*(h - double (m));
  s = int (rint (h));
  JD2 = JD;

  printf ("Autumn Equinox : September %2d, %02d:%02d:%02d UT : JD %f\n", d, H, m, s, JD);

  // Find winter solstice
  M = 12; D = 21.;
  DatetoJulian (Y, M, D, JD);
  do
    {
      SunEcliptic (JD, 1, 1, 1, lambda, beta, Delta);
      lambda = atan2 (sin (lambda), cos (lambda));
      if (lambda < 0.) lambda += 2.*M_PI;
      JD -= (lambda  - 3.*M_PI/2.) * (365.24/2./M_PI);
    }
  while (fabs (lambda - 3.*M_PI/2.) > 1.e-6);
  JuliantoDate (JD, Y, M, D);
  d = int (D);
  h = 24.*(D - double (d));
  H = int (h);
  h = 60.*(h - double (H));
  m = int (h);
  h = 60.*(h - double (m));
  s = int (rint (h));
  JD3 = JD;

  printf ("Winter Solstice: December %2d,  %02d:%02d:%02d UT : JD %f\n", d, H, m, s, JD);

  // Length of seasons
  double T = 365.24219;
  double Sp = JD1 - JD0;
  double Su = JD2 - JD1;
  double At = JD3 - JD2;
  double Wi = T - Sp - Su - At;

  printf ("\nSeasons: %5.2f  %5.2f  %5.2f  %5.2f\n\n", Sp, Su, At, Wi);
}
