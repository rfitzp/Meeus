// Program to determine geocentric ecliptic coordinates of the Moon

// JD     - Julian day number
// nut    - nutation switch
// prec   - precession switch
// lambda - geocentric ecliptic longitude of Moon (radian)
// beta   - geocentric ecliptic latitude of Moon (radian)
// Delta  - geocentric radial distance of Moon (km)

#include <stdio.h>
#include <math.h>

void Nutation (double JD, double& Dpsi, double& Deps);
void Precession (double JD, double& Dl);

void MoonEcliptic (double JD, int nut, int prec, double& lambda, double& beta, double& Delta)
{
  // Reduced ELP theory to calculate lambda, beta, Delta
  double T = (JD - 2451545.) / 36525.;

  double Lp = (M_PI/180.) * (218.316447 + 481267.88123421 * T
			     - 0.0015786 * T*T + T*T*T /538841. - T*T*T*T /65194000.);
  double D  = (M_PI/180.) * (297.8501921 + 445267.1114034 * T - 0.0018819 * T*T 
			     + T*T*T /545868. - T*T*T*T /113065000.);
  double M  = (M_PI/180.) * (357.5291092 + 35999.0502909 * T 
			     - 0.0001536 * T*T + T*T*T /24490000.);
  double Mp = (M_PI/180.) * (134.9633964 + 477198.8675055 * T
			     + 0.0087414 * T*T - T*T*T /69699. + T*T*T*T /14712000.);
  double F  = (M_PI/180.) * (93.2720950 + 483202.0175233 * T - 0.0036539 * T*T
			     - T*T*T /3526000.+ T*T*T*T /863310000.);
  double A1 = (M_PI/180.) * (119.75 + 131.849 * T);
  double A2 = (M_PI/180.) * (53.09 + 479264.290 * T);
  double A3 = (M_PI/180.) * (313.45 + 481266.484 * T);
  double E  = 1. - 0.002516 * T - 0.0000074 * T*T;
  Lp = atan2 (sin (Lp), cos (Lp));
  D  = atan2 (sin (D),  cos (D));
  M  = atan2 (sin (M),  cos (M));
  Mp = atan2 (sin (Mp), cos (Mp));
  F  = atan2 (sin (F),  cos (F));
  A1 = atan2 (sin (A1), cos (A1));
  A2 = atan2 (sin (A2), cos (A2));
  A3 = atan2 (sin (A3), cos (A3));

  int d[60], m[60], mp[60], f[60], sigmal[60], sigmar[60], sigmab[60];
  FILE* file = fopen ("../../Data/Moon/LR.data", "r");
  for (int i = 0; i < 60; i++)
    fscanf (file, "%d %d %d %d %d %d", &d[i], &m[i], &mp[i], &f[i], &sigmal[i], &sigmar[i]);
  fclose (file);

  double Sigmal = 0., Sigmar = 0.;
  for (int i = 0; i < 60; i++)
    {
      Sigmal += pow (E, fabs (double(m[i]))) * double (sigmal[i]) * sin (d[i]*D + m[i]*M + mp[i]*Mp + f[i]*F);
      Sigmar += pow (E, fabs (double(m[i]))) * double (sigmar[i]) * cos (d[i]*D + m[i]*M + mp[i]*Mp + f[i]*F);
    }

  file = fopen ("../../Data/Moon/B.data", "r");
  for (int i = 0; i < 60; i++)
    fscanf (file, "%d %d %d %d %d", &d[i], &m[i], &mp[i], &f[i], &sigmab[i]);
  fclose (file);

  double Sigmab = 0.;
  for (int i = 0; i < 60; i++)
    Sigmab +=  pow (E, fabs (double(m[i]))) * double (sigmab[i]) * sin (d[i]*D + m[i]*M + mp[i]*Mp + f[i]*F);

  Sigmal += 3958. * sin (A1) + 1962. * sin (Lp - F) + 318. * sin (A2);
  Sigmab += - 2235. * sin (Lp) + 382. * sin (A3) + 175. * sin (A1 - F) + 175. * sin (A1 + F)
    + 127. * sin (Lp - Mp) - 115. * sin (Lp + Mp);

  lambda = Lp + (M_PI/180.) * Sigmal / 1000000.;
  beta   = (M_PI/180.) * Sigmab / 1000000.;
  Delta  = 385000.56 + Sigmar / 1000.;

  // Correct for nutation
  double Dpsi, Deps;
  Nutation (JD, Dpsi, Deps);
  if (nut) lambda += Dpsi;

  // Reduce to standard equinox of J2000
  double Dl;
  Precession (JD, Dl);
  if (!prec) lambda -= Dl;
}
