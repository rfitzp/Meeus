// Convert latitude in radians into latitude in degree, minute, second

// ang - angle in radians

// deg - degree (0-29)
// min - minute (0-59)
// sec - second (0-59)

#include <math.h>

void RadiantoDegreeLatitude (double ang,
			     int& deg, int& min, double& sec)
{
  // Convert to angle in range -180 to 180
  ang = atan2 (sin(ang), cos(ang));
  ang *= 180./M_PI;

  // Convert to positive angle
  int sgn = 1;
  if (ang < 0.)
    {
      sgn = -1;
      ang = -ang;
    }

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

  // Set sign
  deg *= sgn;
}
