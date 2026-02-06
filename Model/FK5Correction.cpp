// Function to correct for conversion to FK5 system

// JD - Julian day number
// L  - geocentric ecliptic longitude (radian)
// B  - geocentric ecliptic latitude (radian)
// DL - correction to geocentric ecliptic longitude (radian)
// DB - correction to geocentric ecliptic latitude (radian)

#include <math.h>

void FK5Correction(double JD, double L, double B, double& DL, double& DB)
{
  double T = (JD - 2451545.0) / 36525.;
  double LL = L - (M_PI/180.) * (1.397 * T - 0.00031 * T*T);

  DL = - (M_PI/180./60./60.) * (0.09033 + 0.03916 * (cos (LL) + sin (LL)) * tan (B));
  DB =   (M_PI/180./60./60.) * 0.03916 * (cos (LL) - sin (LL));
}
