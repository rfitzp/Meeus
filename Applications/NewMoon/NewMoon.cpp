// Program to determine all new moons in given year

#include <stdio.h>
#include <math.h>

void DatetoJulian (int Y, int M, double D, double& JD);
void JuliantoDate (double JD, int& y, int& m, double& d);
void SunEcliptic (double JD, int abb, int nut, int prec, double& lambda, double& beta, double &Delta);
void MoonEcliptic (double JD, int nut, int prec, double& lambda, double& beta, double &Delta);

int main ()
{
  int Y, Y0, M, d, H, m;
  double D, JD, lambdaS, beta, Delta, lambdaM, E, h;
  char *MO[12];
  MO[0] = "Jan"; MO[1] = "Feb"; MO[ 2] = "Mar"; MO[ 3] = "Apr";
  MO[4] = "May"; MO[5] = "Jun"; MO[ 6] = "Jul"; MO[ 7] = "Aug";
  MO[8] = "Sep"; MO[9] = "Oct"; MO[10] = "Nov"; MO[11] = "Dec";

  // Read year
  printf ("\nYear: YYYY ? ");
  scanf ("%d", &Y);
  Y0 = Y;
  printf ("\n");

  // Find initial lunar elongation
  M = 1; D = 1.;
  DatetoJulian (Y, M, D, JD);
  SunEcliptic (JD, 1, 1, 1, lambdaS, beta, Delta);
  MoonEcliptic (JD, 1, 1, lambdaM, beta, Delta);
  E = lambdaM - lambdaS;
  E = atan2 (sin (E), cos (E));
  
  // Estimate date of first new moon
  if (E < 0.)
    JD += (-E) * (29.5306/2./M_PI);
  else
    JD += (2.*M_PI - E) * (29.5306/(2.*M_PI));

  // Find new moons
  for (int i = 0; i < 13; i++)
    {
do
      {
          SunEcliptic (JD, 1, 1, 1, lambdaS, beta, Delta);
            MoonEcliptic (JD, 1, 1, lambdaM, beta, Delta);
	  E = lambdaM - lambdaS;
	  E = atan2 (sin (E), cos (E));
	  JD -= E * (29.5306/(2.*M_PI));
	}
      while (fabs (E) > 1.e-6);
      JuliantoDate (JD, Y, M, D);
      d = int (D);
      h = 24.* (D - double (d));
      H = int (h);
      m = int (rint ((h - double (H)) * 60.));
      
      if (Y == Y0) printf ("%3s  %2d, %02d:%02d UT\n", MO[M-1], d, H, m);

      JD += 29.5306;
    }
  printf ("\n");
}
