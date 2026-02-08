// Convert date into Julian day number

// Date is D/M/Y
// Gregorian calendar assumed after 14/10/1582

// Y is year number (years counted astronomically, so -584 is 585 BC)
// M is month number (1-12)
// D is day number (with decimal) (.0 is 12 hrs UT)

// JD is Julian day number (with decimal)
// Algorithm fails for negative Julian day number

void DatetoJulian (int Y, int M, double D, double& JD)
{
  if (M < 3)
    {
      Y -= 1;
      M += 12;
    }

  int B = 0;
  if (Y + M + int (D) > 1582+10+14)
    {
      int A = int (Y/100);
      B = 2 - A + int (A/4);
    }

  JD = int (365.25 * (Y + 4716)) + int (30.6001 * (M + 1)) + D + B - 1524.5;
}
