// Function to determine celestial coordinates of Mercury

// JD    - Julian day number
// abb   - abberation switch
// nut   - nutation switch
// prec   - precession switch
// alpha - right ascension (radian)
// delta - declination (radian)
// Delta - radial distance (AU)

#include <stdio.h>
#include <math.h>

void MercuryEcliptic (double JD, int abb, int nut, int prec, double& lambda, double& beta, double& Delta);
void Nutation (double JD, double& Dpsi, double& Deps);
void Obliquity (double JD, double& eps);

void MercuryCelestial (double JD, int abb, int nut, int prec, double& alpha, double& delta)
{
  // Calculate ecliptic coordinates of Mercury
  double lambda, beta, Delta;
  MercuryEcliptic (JD, abb, nut, prec, lambda, beta, Delta);

  // Calculate nutation in obliquity
  double Dpsi, Deps;
  Nutation (JD, Dpsi, Deps);

  // Calculate obliquity of ecliptic
  double eps;
  Obliquity (JD, eps);
  if (nut) eps += Deps;

  // Calculate celestial coordinates of Mercury
  alpha = atan2 (cos (eps) * sin (lambda) - tan (beta) * sin (eps), cos (lambda));
  if (alpha < 0.) alpha += 2.*M_PI;
  delta = asin (sin (eps) * sin (lambda) * cos (beta) + sin (beta) * cos (eps));
}
