// Function to determine geocentric ecliptic coordinates of Jupiter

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
void JupiterHeliocentric (double JD, double& L, double& B, double& R);
void FK5Correction (double JD, double L, double B, double& DL, double& DB);
void Nutation (double JD, double& Dpsi, double& Deps);
void Precession (double JD, double& Dl);

void JupiterEcliptic (double JD, int abb, int nut, int prec, double& lambda, double& beta, double& Delta)
{
  double L, B, R, L0, B0, R0;
  double x, y, z, tau = 0.;
  for (int i = 0; i < 5; i++)
    {
      // Calculate heliocentric ecliptic longitude, latitude, and radial distance of Earth
      EarthHeliocentric (JD-tau, L0, B0, R0);
      
      // Calculate heliocentric ecliptic longitude, latitude, and radial distance of Jupiter
      JupiterHeliocentric (JD-tau, L, B, R);
      
      // Calculate geocentric Cartesian coordinates of Jupiter
      x = R * cos (B) * cos (L) - R0 * cos (B0) * cos (L0);
      y = R * cos (B) * sin (L) - R0 * cos (B0) * sin (L0);
      z = R * sin (B)           - R0 * sin (B0);
      
      // Correct for abberation and light-travel time
      Delta = sqrt (x*x + y*y + z*z);
      if (abb) tau = 0.0057755183 * Delta;
    }
 
  // Calculate geocentric ecliptic longitude and latitude of Jupiter
  lambda = atan2 (y, x);
  beta   = atan (z / sqrt (x*x + y*y));

  // FK5 correction
  double DL, DB;
  FK5Correction (JD, lambda, beta, DL, DB); 
  lambda += DL;
  beta   += DB;

  // Correct for nutation
  double Dpsi, Deps;
  Nutation (JD, Dpsi, Deps);
  if (nut) lambda += Dpsi;

  // Reduce to standard equinox of J2000
  double Dl;
  Precession (JD, Dl);
  if (!prec) lambda -= Dl;
}
