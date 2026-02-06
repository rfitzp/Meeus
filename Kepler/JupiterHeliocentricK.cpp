// Function to determine heliocentric ecliptic coordinates of Jupiter from Keplerian model

// JD - Julian day number
// L  - heliocentric ecliptic longitude of Jupiter (radian)
// B  - heliocentric ecliptic latitude of Jupiter (radian)
// R  - heliocentric radial distance of Jupiter (AU)

#include <stdio.h>
#include <math.h>

void JupiterHeliocentricK (double JD, double& L, double& B, double& R)
{
  // Read in data
  double a, at, e, et, I, It, L0, L0t, wb, wbt, W, Wt;

  FILE* file = fopen ("../../Data/Jupiter/KeplerianElements.data", "r");
  fscanf (file, "%lf %lf %lf %lf %lf %lf", &a, &e, &I, &L0, &wb, &W);
  fscanf (file, "%lf %lf %lf %lf %lf %lf", &at, &et, &It, &L0t, &wbt, &Wt);
  fclose (file);

  // Calculate elements
  double T = (JD - 2451545.0) / 36525.0;
  a  += at  * T;
  e  += et  * T;
  I  += It  * T;
  L0 += L0t * T;
  wb += wbt * T;
  W  += Wt  * T;

  // Transform to radians
  I  *= (M_PI/180.);
  L0 *= (M_PI/180.);
  wb *= (M_PI/180.);
  W  *= (M_PI/180.);

  // Calculate derived elements
  double w = wb - W;
  double M = L0 - wb;
  M = atan2 (sin (M), cos (M));

  // Solve Kepler's equation
  double E = M, Eold;
  do
    {
      Eold = E;
      E = M + e * sin (E);
    }
  while (fabs (E - Eold) > 1.e-10);
 
  // Calculate Cartesian coordinates in orbital plane
  double x = a * (cos (E) - e);
  double y = a * sqrt (1.-e*e) * sin (E);

  // Calculate Cartesian coordinates in ecliptic plane
  double X = (cos (w) * cos (W) - sin (w) * sin (W) * cos (I)) * x
    + (- sin (w) * cos (W) - cos (w) * sin (W) * cos (I)) * y;
  double Y =  (cos (w) * sin (W) + sin (w) * cos (W) * cos (I)) * x
    + (- sin (w) * sin (W) + cos (w) * cos (W) * cos (I)) * y;
  double Z = sin (w) * sin (I) * x + cos (w) * sin (I) * y;

  // Calculate heliocentric ecliptic longitude, latitude, and radial distance
  L = atan2 (Y, X);
  B = asin (Z / sqrt (X*X + Y*Y));
  R = sqrt (X*X + Y*Y + Z*Z);
}
