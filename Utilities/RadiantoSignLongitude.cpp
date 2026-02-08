// Convert longitude in radians into logitude in sign, degree, minute

// ang - angle in radians

// sign - zodiacal sign (0-11)
// deg  - degree (0-29)
// min  - minute (0-59)

#include <math.h>

void RadiantoSignLongitude (double ang,
			    int& sign, int& deg, double& min)
{
  // Convert to angle in range 0 to 360
  ang = atan2 (sin(ang), cos(ang));
  if (ang < 0.) ang += 2.*M_PI;
  ang *= 180./M_PI;

  // Calculate sign
  sign = int (ang/30);
  ang -= double (sign) * 30.;

  // Calculate degree in sign
  deg = int (ang);
  ang -= double (deg);
  ang *= 60.;

  // Calculate minute
  min = ang;
}
