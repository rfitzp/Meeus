// Function to determine geocentric ecliptic coordinates of Sun

// JD     - Julian day number
// abb    - abberation switch
// nut    - nutation switch
// prec   - precession switch
// lambda - geocentric ecliptic longitude (radian)
// beta   - geocentric ecliptic latitude (radian)
// Delta  - geocentric radial distance (AU)

#include <stdio.h>
#include <math.h>

void EarthHeliocentric (double JD, double& L, double& B, double& R);
void FK5Correction (double JD, double L, double B, double& DL, double& DB);
void Nutation (double JD, double& Dpsi, double& Deps);
void Precession (double JD, double& Dl);

void SunEcliptic (double JD, int abb, int nut, int prec, double& lambda, double& beta, double &Delta)
{
  // Calculate geocentric ecliptic longitude, latitude, and radial distance of Sun
  double L, B, R;
  EarthHeliocentric (JD, L, B, R);

  // Calculate geocentric ecliptic longitude, latitude and radial distance of Sun
  lambda = L + M_PI;
  beta   = -B;
  Delta  = R;
 
  // FK5 correction
  double DL, DB;
  FK5Correction (JD, lambda, beta, DL, DB); 
  lambda += DL;
  beta   += DB;

  // Correct for abberation
  double abbr = - (M_PI/180./60./60.) * 20.4898 / R;
  if (abb) lambda += abbr;

  // Correct for nutation
  double Dpsi, Deps;
  Nutation (JD, Dpsi, Deps);
  if (nut) lambda += Dpsi;

  // Reduce to standard equinox of J2000
  double Dl;
  Precession (JD, Dl);
  if (!prec) lambda -= Dl;
}
