// Calculate nutation correction

// JD   - Julian day number
// Dpsi - nutation in longitude (radian)
// Deps - nutation in obliquity (radian)

#include <stdio.h>
#include <math.h>

void Nutation (double JD, double& Dpsi, double& Deps)
{
   double T = (JD - 2451545.) / 36525.;

   double D = (M_PI/180.) * (297.85036 + 445267.111480 * T - 0.0019142 * T*T
			     + T*T*T / 189474.);
   double M = (M_PI/180.) * (357.52772 + 35999.050430 * T - 0.0001603 * T*T
			     - T*T*T / 300000.);
   double Mp = (M_PI/180.) * (134.96298 + 477198.867398 * T + 0.0086972 * T*T
			      + T*T*T / 56250.);
   double F = (M_PI/180.) * (93.27191 + 483202.017538 * T - 0.0036825 * T*T
			     + T*T*T / 327270.);
   double O = (M_PI/180.) * (125.04452 - 1934.136261 * T + 0.0020708 * T*T 
			     + T*T*T / 450000.);
   D  = atan2 (sin (D),  cos (D));
   M  = atan2 (sin (M),  cos (M));
   Mp = atan2 (sin (Mp), cos (Mp));
   F  = atan2 (sin (F),  cos (F));
   O  = atan2 (sin (O),  cos (O));
  
   int d[63], m[63], mp[63], f[63], o[63];
   double a0[63], a1[63];
   FILE* file = fopen ("../../Data/Nutation/DPsi.data", "r");
   for (int i = 0; i < 63; i++)
     fscanf (file, "%d %d %d %d %d %lf %lf", &d[i], &m[i], &mp[i], &f[i], &o[i], &a0[i], &a1[i]);
   fclose (file);

   double sum = 0.;
   for (int i = 0; i < 63; i++)
     sum += (a0[i] + a1[i] * T) * sin (d[i]*D + m[i]*M + mp[i]*Mp + f[i]*F + o[i]*O);
    Dpsi = (M_PI/180.) * (0.0001/3600.) * sum;

   file = fopen ("../../Data/Nutation/Deps.data", "r");
   for (int i = 0; i < 38; i++)
     fscanf (file, "%d %d %d %d %d %lf %lf", &d[i], &m[i], &mp[i], &f[i], &o[i], &a0[i], &a1[i]);
   fclose (file);

   sum = 0.;
   for (int i = 0; i < 38; i++)
     sum += (a0[i] + a1[i] * T) * cos (d[i]*D + m[i]*M + mp[i]*Mp + f[i]*F + o[i]*O);
   Deps = (M_PI/180.) * (0.0001/3600.) * sum;
}
