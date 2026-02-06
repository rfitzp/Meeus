// Function to determine geocentric ecliptic coordinates of Jupiter using Keplerian model

// JD     - Julian day number
// lambda - geocentric ecliptic longitude (radian)
// beta   - geocentric ecliptic latitude (radian)
// Delta  - geocentric radial distance (AU)

#include <stdio.h>
#include <math.h>

void EarthHeliocentricK (double JD, double& L, double& B, double& R);
void JupiterHeliocentricK (double JD, double& L, double& B, double& R);

void JupiterEclipticK (double JD, double& lambda, double& beta, double& Delta)
{
  double L, B, R, L0, B0, R0;
  double x, y, z, tau = 0.;

  // Calculate heliocentric ecliptic longitude, latitude, and radial distance of Earth
  EarthHeliocentricK (JD, L0, B0, R0);
  
  // Calculate heliocentric ecliptic longitude, latitude, and radial distance of Jupiter
  JupiterHeliocentricK (JD, L, B, R);
  
  // Calculate geocentric Cartesian coordinates of Jupiter
  x = R * cos (B) * cos (L) - R0 * cos (B0) * cos (L0);
  y = R * cos (B) * sin (L) - R0 * cos (B0) * sin (L0);
  z = R * sin (B)           - R0 * sin (B0);
  Delta = sqrt (x*x + y*y + z*z);
  
  // Calculate geocentric ecliptic longitude and latitude of Jupiter
  lambda = atan2 (y, x);
  beta   = atan (z / sqrt (x*x + y*y));
}
