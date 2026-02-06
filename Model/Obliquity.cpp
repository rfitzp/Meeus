// Function to calculate obliquity of ecliptic

// JD  - Julian day number
// eps - obliquity of ecliptic (radian)

#include <math.h>

void Obliquity (double JD, double& eps)
{
   double U = (JD - 2451545.) / 36525. / 100.;

   eps = 23. + 26./60. + 21.448/3600.
     - (4680.93/3600.) * U
     - (1.55000/3600.) * U*U
     + (1999.25/3600.) * U*U*U
     - (51.3800/3600.) * U*U*U*U
     - (249.670/3600.) * U*U*U*U*U
     - (39.0500/3600.) * U*U*U*U*U*U
     + (7.12000/3600.) * U*U*U*U*U*U*U
     + (27.8700/3600.) * U*U*U*U*U*U*U*U
     + (5.79000/3600.) * U*U*U*U*U*U*U*U*U
     + (2.45000/3600.) * U*U*U*U*U*U*U*U*U*U;

   eps *= (M_PI/180.);
}
