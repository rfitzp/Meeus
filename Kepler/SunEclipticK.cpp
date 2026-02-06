// Function to determine geocentric ecliptic coordinates of Sun from Keplerian model

// JD     - Julian day number
// lambda - geocentric ecliptic longitude (radian)
// beta   - geocentric ecliptic latitude (radian)
// Delta  - geocentric radial distance (AU)

#include <stdio.h>
#include <math.h>

void EarthHeliocentricK (double JD, double& L, double& B, double& R);

void SunEclipticK (double JD, double& lambda, double& beta, double &Delta)
{
  // Calculate geocentric ecliptic longitude, latitude, and radial distance of Sun
  double L, B, R;
  EarthHeliocentricK (JD, L, B, R);

  // Calculate geocentric ecliptic longitude, latitude, and radial distance of Sun
  lambda = L + M_PI;
  beta   = -B;
  Delta  = R;
}
