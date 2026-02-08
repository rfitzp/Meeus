// Convert Julian day number into date

// Date is d/m/y

// y is year number (years counted astronomically, so -584 is 585 BC)
// m is month number (1-12)
// d is day number (with decimal) (.0 is 12 hrs UT)

// JD is Julian day number (with decimal).
// Algorithm fails for negative Julian day number.

void JuliantoDate (double JD, int& y, int& m, double& d)
{
  JD      += 0.5;
  int Z    = int (JD);
  double F = JD - double (Z);

  int A;
  if (Z < 2299161)
    A = Z;
  else
    {
      int alpha = int ((Z - 1867216.25) / 36524.25);
      A = Z + 1 + alpha - int (alpha/4);
    }

  int B = A + 1524;
  int C = int ((B - 122.1) / 365.25);
  int D = int (365.25 * C);
  int E = int ((B - D) / 30.6001);

  d = B - D - int (30.6001 * E) + F;
  if (E < 14)
    m = E - 1;
  else
    m = E - 13;
  if (m > 2)
    y = C - 4716;
  else
    y = C - 4715;
}
