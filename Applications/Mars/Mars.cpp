// Program to determine first opposition of Mars after start of given year

#include <stdio.h>
#include <math.h>

void DatetoJulian (int Y, int M, double D, double& JD);
void JuliantoDate (double JD, int& y, int& m, double& d);
void SunEcliptic (double JD, int abb, int nut, int prec, double& lambda, double& beta, double &Delta);
void MarsEcliptic (double JD, int abb, int nut, int prec, double& lambda, double& beta, double &Delta);

int main ()
{
  int Y, M, d, H, m;
  double D, JD, lambdaS, beta, Delta, lambdaM, E, E1, EE, h;
  double sinE, sinEold, cosE;
  char *MO[12];
  MO[0] = "Jan"; MO[1] = "Feb"; MO[ 2] = "Mar"; MO[ 3] = "Apr";
  MO[4] = "May"; MO[5] = "Jun"; MO[ 6] = "Jul"; MO[ 7] = "Aug";
  MO[8] = "Sep"; MO[9] = "Oct"; MO[10] = "Nov"; MO[11] = "Dec";

  // Read year
  printf ("\nYear: YYYY ? ");
  scanf ("%d", &Y);
  printf ("\n");

  // Estimate date of first opposition
  M = 1; D = 1.;
  DatetoJulian (Y, M, D, JD);

  sinE = 0.;
  do
    {
      SunEcliptic (JD, 1, 1, 1, lambdaS, beta, Delta);
      MarsEcliptic (JD, 1, 1, 1, lambdaM, beta, Delta);
      E = lambdaS - lambdaM;
      sinEold = sinE;
      sinE = sin (E);
      cosE = cos (E);
      JD += 100.;
    }
  while (sinE * sinEold >= 0. || cosE > 0.);
  JD -= 100.;
  
  // Find opposition
  do
    {
      SunEcliptic (JD, 1, 1, 1, lambdaS, beta, Delta);
      MarsEcliptic (JD, 1, 1, 1, lambdaM, beta, Delta);
      E = lambdaS - lambdaM;
      E = atan2 (sin (E), cos (E));
      if (E < 0.) E += 2.*M_PI;
      JD += (M_PI - E) * (300./(2.*M_PI));
    }
  while (fabs (E - M_PI) > 1.e-6);
  JuliantoDate (JD, Y, M, D);
  d = int (D);
  h = 24.* (D - double (d));
  H = int (h);
  m = int (rint ((h - double (H)) * 60.));
  
  printf ("Opposition: %4d  %3s  %2d, %02d:%02d UT\n", Y, MO[M-1], d, H, m);

  printf ("\n");
}
