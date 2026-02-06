// Program to generate ephemeris data for given day (equinox of date)
  
#include <stdio.h>

void DatetoJulian (int Y, int M, double D, double& JD);
void RadiantoSignLongitude (double ang, int& sign, int& deg, double& min);
void RadiantoDegreeLongitude (double ang, int& deg, int& min, double& sec);
void RadiantoDegreeLatitude (double ang, int& deg, int& min, double& sec);
void RadiantoCelestial (double alpha, double delta, int& RAhour, int& RAmin, double& RAsec, 
			int& Decdeg, int& Decmin, double& Decsec);

void SunEcliptic (double JD, int abb, int nut, int prec, double& lambda, double& beta, double &Delta);
void SunCelestial (double JD, int abb, int nut, int prec, double& alpha, double& delta);
void MoonEcliptic (double JD, int nut, int prec, double& lambda, double& beta, double &Delta);
void MoonCelestial (double JD, int nut, int prec, double& alpha, double& delta);
void MercuryEcliptic (double JD, int abb, int nut, int prec, double& lambda, double& beta, double &Delta);
void MercuryCelestial (double JD, int abb, int nut, int prec, double& alpha, double& delta);
void VenusEcliptic (double JD, int abb, int nut, int prec, double& lambda, double& beta, double &Delta);
void VenusCelestial (double JD, int abb, int nut, int prec, double& alpha, double& delta);
void MarsEcliptic (double JD, int abb, int nut, int prec, double& lambda, double& beta, double &Delta);
void MarsCelestial (double JD, int abb, int nut, int prec, double& alpha, double& delta);
void JupiterEcliptic (double JD, int abb, int nut, int prec, double& lambda, double& beta, double &Delta);
void JupiterCelestial (double JD, int abb, int nut, int prec, double& alpha, double& delta);
void SaturnEcliptic (double JD, int abb, int nut, int prec, double& lambda, double& beta, double &Delta);
void SaturnCelestial (double JD, int abb, int nut, int prec, double& alpha, double& delta);

int main ()
{
  // Read date
  int Y; int M; double D;
  double JD;

  printf ("\nDate: DD.D MM YYYY ? ");
  scanf ("%lf %d %d", &D, &M, &Y);
  printf ("\n");

  // Convert date to Julian day number
  DatetoJulian (Y, M, D, JD);

  // Define variables
  double lambda, beta, Delta, alpha, delta;
  int sign, DegL, degL, minL;
  double MinL, secL;
  char * ZD;
  int degB, minB;
  double secB;
  int RAhour, RAmin, Decdeg, Decmin;
  double RAsec, Decsec;

  // Generate ephemeris
  printf ("Object    sign      lambda         beta         alpha         delta\n");

  // Sun
  SunEcliptic (JD, 1, 1, 1, lambda, beta, Delta);
  SunCelestial (JD, 1, 1, 1, alpha, delta);

  RadiantoSignLongitude (lambda, sign, DegL, MinL);
  RadiantoDegreeLongitude (lambda, degL, minL, secL);
  RadiantoDegreeLatitude (beta, degB, minB, secB);
  RadiantoCelestial (alpha, delta, RAhour, RAmin, RAsec, Decdeg, Decmin, Decsec);
  if      (sign == 0)  ZD = "AR";
  else if (sign == 1)  ZD = "TA"; 
  else if (sign == 2)  ZD = "GE";
  else if (sign == 3)  ZD = "CN";
  else if (sign == 4)  ZD = "LE";
  else if (sign == 5)  ZD = "VI";
  else if (sign == 6)  ZD = "LI";
  else if (sign == 7)  ZD = "SC";
  else if (sign == 8)  ZD = "SG";
  else if (sign == 9)  ZD = "CP";
  else if (sign == 10) ZD = "AQ";
  else                 ZD = "PI";

  printf ("Sun:      %02d%s%04.1f  %03d;%02d;%05.2f  %+03d;%02d;%05.2f  %02d;%02d;%05.2f  %+03d;%02d;%05.2f\n",
	  DegL, ZD, MinL, degL, minL, secL, degB, minB, secB, RAhour, RAmin, RAsec, Decdeg, Decmin, Decsec);

  // Moon
  MoonEcliptic (JD, 1, 1, lambda, beta, Delta);
  MoonCelestial (JD, 1, 1, alpha, delta);

  RadiantoSignLongitude (lambda, sign, DegL, MinL);
  RadiantoDegreeLongitude (lambda, degL, minL, secL);
  RadiantoDegreeLatitude (beta, degB, minB, secB);
  RadiantoCelestial (alpha, delta, RAhour, RAmin, RAsec, Decdeg, Decmin, Decsec);
  if      (sign == 0)  ZD = "AR";
  else if (sign == 1)  ZD = "TA"; 
  else if (sign == 2)  ZD = "GE";
  else if (sign == 3)  ZD = "CN";
  else if (sign == 4)  ZD = "LE";
  else if (sign == 5)  ZD = "VI";
  else if (sign == 6)  ZD = "LI";
  else if (sign == 7)  ZD = "SC";
  else if (sign == 8)  ZD = "SG";
  else if (sign == 9)  ZD = "CP";
  else if (sign == 10) ZD = "AQ";
  else                 ZD = "PI";

  printf ("Moon:     %02d%s%04.1f  %03d;%02d;%05.2f  %+03d;%02d;%05.2f  %02d;%02d;%05.2f  %+03d;%02d;%05.2f\n",
	  DegL, ZD, MinL, degL, minL, secL, degB, minB, secB, RAhour, RAmin, RAsec, Decdeg, Decmin, Decsec);
 
  // Mercury
  MercuryEcliptic (JD, 1, 1, 1, lambda, beta, Delta);
  MercuryCelestial (JD, 1, 1, 1, alpha, delta);

  RadiantoSignLongitude (lambda, sign, DegL, MinL);
  RadiantoDegreeLongitude (lambda, degL, minL, secL);
  RadiantoDegreeLatitude (beta, degB, minB, secB);
  RadiantoCelestial (alpha, delta, RAhour, RAmin, RAsec, Decdeg, Decmin, Decsec);
  if      (sign == 0)  ZD = "AR";
  else if (sign == 1)  ZD = "TA"; 
  else if (sign == 2)  ZD = "GE";
  else if (sign == 3)  ZD = "CN";
  else if (sign == 4)  ZD = "LE";
  else if (sign == 5)  ZD = "VI";
  else if (sign == 6)  ZD = "LI";
  else if (sign == 7)  ZD = "SC";
  else if (sign == 8)  ZD = "SG";
  else if (sign == 9)  ZD = "CP";
  else if (sign == 10) ZD = "AQ";
  else                 ZD = "PI";

  printf ("Mercury:  %02d%s%04.1f  %03d;%02d;%05.2f  %+03d;%02d;%05.2f  %02d;%02d;%05.2f  %+03d;%02d;%05.2f\n",
	  DegL, ZD, MinL, degL, minL, secL, degB, minB, secB, RAhour, RAmin, RAsec, Decdeg, Decmin, Decsec);

  // Venus
  VenusEcliptic (JD, 1, 1, 1, lambda, beta, Delta);
  VenusCelestial (JD, 1, 1, 1, alpha, delta);

  RadiantoSignLongitude (lambda, sign, DegL, MinL);
  RadiantoDegreeLongitude (lambda, degL, minL, secL);
  RadiantoDegreeLatitude (beta, degB, minB, secB);
  RadiantoCelestial (alpha, delta, RAhour, RAmin, RAsec, Decdeg, Decmin, Decsec);
  if      (sign == 0)  ZD = "AR";
  else if (sign == 1)  ZD = "TA"; 
  else if (sign == 2)  ZD = "GE";
  else if (sign == 3)  ZD = "CN";
  else if (sign == 4)  ZD = "LE";
  else if (sign == 5)  ZD = "VI";
  else if (sign == 6)  ZD = "LI";
  else if (sign == 7)  ZD = "SC";
  else if (sign == 8)  ZD = "SG";
  else if (sign == 9)  ZD = "CP";
  else if (sign == 10) ZD = "AQ";
  else                 ZD = "PI";

  printf ("Venus:    %02d%s%04.1f  %03d;%02d;%05.2f  %+03d;%02d;%05.2f  %02d;%02d;%05.2f  %+03d;%02d;%05.2f\n",
	  DegL, ZD, MinL, degL, minL, secL, degB, minB, secB, RAhour, RAmin, RAsec, Decdeg, Decmin, Decsec);
 
  // Mars
  MarsEcliptic (JD, 1, 1, 1, lambda, beta, Delta);
  MarsCelestial (JD, 1, 1, 1, alpha, delta);

  RadiantoSignLongitude (lambda, sign, DegL, MinL);
  RadiantoDegreeLongitude (lambda, degL, minL, secL);
  RadiantoDegreeLatitude (beta, degB, minB, secB);
  RadiantoCelestial (alpha, delta, RAhour, RAmin, RAsec, Decdeg, Decmin, Decsec);
  if      (sign == 0)  ZD = "AR";
  else if (sign == 1)  ZD = "TA"; 
  else if (sign == 2)  ZD = "GE";
  else if (sign == 3)  ZD = "CN";
  else if (sign == 4)  ZD = "LE";
  else if (sign == 5)  ZD = "VI";
  else if (sign == 6)  ZD = "LI";
  else if (sign == 7)  ZD = "SC";
  else if (sign == 8)  ZD = "SG";
  else if (sign == 9)  ZD = "CP";
  else if (sign == 10) ZD = "AQ";
  else                 ZD = "PI";

  printf ("Mars:     %02d%s%04.1f  %03d;%02d;%05.2f  %+03d;%02d;%05.2f  %02d;%02d;%05.2f  %+03d;%02d;%05.2f\n",
	  DegL, ZD, MinL, degL, minL, secL, degB, minB, secB, RAhour, RAmin, RAsec, Decdeg, Decmin, Decsec);

  // Jupiter
  JupiterEcliptic (JD, 1, 1, 1, lambda, beta, Delta);
  JupiterCelestial (JD, 1, 1, 1, alpha, delta);

  RadiantoSignLongitude (lambda, sign, DegL, MinL);
  RadiantoDegreeLongitude (lambda, degL, minL, secL);
  RadiantoDegreeLatitude (beta, degB, minB, secB);
  RadiantoCelestial (alpha, delta, RAhour, RAmin, RAsec, Decdeg, Decmin, Decsec);
  if      (sign == 0)  ZD = "AR";
  else if (sign == 1)  ZD = "TA"; 
  else if (sign == 2)  ZD = "GE";
  else if (sign == 3)  ZD = "CN";
  else if (sign == 4)  ZD = "LE";
  else if (sign == 5)  ZD = "VI";
  else if (sign == 6)  ZD = "LI";
  else if (sign == 7)  ZD = "SC";
  else if (sign == 8)  ZD = "SG";
  else if (sign == 9)  ZD = "CP";
  else if (sign == 10) ZD = "AQ";
  else                 ZD = "PI";

  printf ("Jupiter:  %02d%s%04.1f  %03d;%02d;%05.2f  %+03d;%02d;%05.2f  %02d;%02d;%05.2f  %+03d;%02d;%05.2f\n",
	  DegL, ZD, MinL, degL, minL, secL, degB, minB, secB, RAhour, RAmin, RAsec, Decdeg, Decmin, Decsec);

  // Saturn
  SaturnEcliptic (JD, 1, 1, 1, lambda, beta, Delta);
  SaturnCelestial (JD, 1, 1, 1, alpha, delta);

  RadiantoSignLongitude (lambda, sign, DegL, MinL);
  RadiantoDegreeLongitude (lambda, degL, minL, secL);
  RadiantoDegreeLatitude (beta, degB, minB, secB);
  RadiantoCelestial (alpha, delta, RAhour, RAmin, RAsec, Decdeg, Decmin, Decsec);
  if      (sign == 0)  ZD = "AR";
  else if (sign == 1)  ZD = "TA"; 
  else if (sign == 2)  ZD = "GE";
  else if (sign == 3)  ZD = "CN";
  else if (sign == 4)  ZD = "LE";
  else if (sign == 5)  ZD = "VI";
  else if (sign == 6)  ZD = "LI";
  else if (sign == 7)  ZD = "SC";
  else if (sign == 8)  ZD = "SG";
  else if (sign == 9)  ZD = "CP";
  else if (sign == 10) ZD = "AQ";
  else                 ZD = "PI";

  printf ("Saturn:   %02d%s%04.1f  %03d;%02d;%05.2f  %+03d;%02d;%05.2f  %02d;%02d;%05.2f  %+03d;%02d;%05.2f\n",
	  DegL, ZD, MinL, degL, minL, secL, degB, minB, secB, RAhour, RAmin, RAsec, Decdeg, Decmin, Decsec);
}
