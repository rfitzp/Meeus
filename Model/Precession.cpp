// Calculate precession correction for reduction to mean equinox of J2000

// JD     - Julian day number
// Dl     - correction to ecliptic longitude
// beta   - ecliptic latitude

#include <stdio.h>
#include <math.h>

void Precession (double JD, double& Dl)
{
   double T = (JD - 2451545.) / 36525.;

   Dl = (M_PI/180./3600.) * (5028.796195 * T + 1.1054348 * T*T
			     + 7964.0e-8 * T*T*T - 23857.0e-9 * T*T*T*T - 383.0e-10 * T*T*T*T*T);
}
