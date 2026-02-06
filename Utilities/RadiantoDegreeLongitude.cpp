// Convert longitude in radians into logitude in degree, minute, second

// ang - angle in radians

// sign  - zodiacal sign (0-11)
// deg   - degree (0-360)
// min   - minute (0-59)
// sec   - second (0-59)

#include <math.h>

void RadiantoDegreeLongitude (double ang, int& deg, int& min, double& sec)
{
  // Convert to angle in range 0 to 360
  ang = atan2 (sin(ang), cos(ang));
  if (ang < 0.) ang += 2.*M_PI;
  ang *= 180./M_PI;

  // Calculate degree
  deg = int (ang);
  ang -= double (deg);
  ang *= 60.;

  // Calculate minute
  min = int (ang);
  ang -= double (min);
  ang *= 60.;

  // Calculate second
  sec = ang;
}
