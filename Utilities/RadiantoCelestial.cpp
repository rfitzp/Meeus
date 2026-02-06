// Transform celestial coordinates in radians to coordinates in hour/min/sec 
// and deg/min/sec

// alpha - right ascension (radian)
// delta - declination (radian)
// RA    = RAhour;RAmin;RAsec
// Dec   = Decdeg;Decmin;Decsec

#include <math.h>
#include <stdio.h>

void RadiantoCelestial (double alpha, double delta, int& RAhour, int& RAmin, 
			double& RAsec, int& Decdeg, int& Decmin, double& Decsec)
{
  // Convert right ascension
  alpha *= 180. / M_PI;
  RAhour = int (alpha/15.);
  alpha -= double (RAhour) * 15.;
  alpha *= 4.;
  
  RAmin = int (alpha);
  alpha -= double (RAmin);
  alpha *= 60.;
  
  RAsec = alpha;
  
  // Convert declination
  int sgn = 1;
  if (delta < 0)
    {
      sgn = -1;
      delta = -delta;
    }
  delta *= 180. / M_PI;
  Decdeg = int (delta);
  delta -= double (Decdeg);
  delta *= 60.;

  Decmin = int (delta);
  delta -= double (Decmin);
  delta *= 60.;

  Decsec = delta;

  Decdeg *= sgn;
}
