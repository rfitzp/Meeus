// Program to determine accuracy of Keplerian model of solar system

#include <stdio.h>
#include <math.h>

void DatetoJulian (int Y, int M, double D, double& JD);

void SunEcliptic  (double JD, int abb, int nut, int prec, double& lambda, double& beta, double &Delta);
void SunEclipticK (double JD, double& lambda, double& beta, double &Delta);

void MercuryEcliptic  (double JD, int abb, int nut, int prec, double& lambda, double& beta, double &Delta);
void MercuryEclipticK (double JD, double& lambda, double& beta, double &Delta);

void VenusEcliptic  (double JD, int abb, int nut, int prec, double& lambda, double& beta, double &Delta);
void VenusEclipticK (double JD, double& lambda, double& beta, double &Delta);

void MarsEcliptic  (double JD, int abb, int nut, int prec, double& lambda, double& beta, double &Delta);
void MarsEclipticK (double JD, double& lambda, double& beta, double &Delta);

void JupiterEcliptic  (double JD, int abb, int nut, int prec, double& lambda, double& beta, double &Delta);
void JupiterEclipticK (double JD, double& lambda, double& beta, double &Delta);

void SaturnEcliptic  (double JD, int abb, int nut, int prec, double& lambda, double& beta, double &Delta);
void SaturnEclipticK (double JD, double& lambda, double& beta, double &Delta);

int main ()
{
  int Y0, Y1, M = 1, D = 1, N, skip, count;
  double JD0, JD1, JD, lambda, beta, lambdaK, betaK, Delta; 
  double errl, errmeanl, errmaxl;
  double errb, errmeanb, errmaxb;
  double r2as = (180.*60./M_PI);
  FILE * file;

  // Read start year
  printf ("\nStart Year: YYYY ? ");
  scanf ("%d", &Y0);
  DatetoJulian (Y0, M, D, JD0);

  // Read end year
  printf ("End Year  : YYYY ? ");
  scanf ("%d", &Y1);
  DatetoJulian (Y1, M, D, JD1);
  N = int (JD1 - JD0);

  // Read day interval
  printf ("Day intv. :      ? ");
  scanf ("%d", &skip);
  printf ("\n");
  
  // Sun
  file = fopen ("sun.out", "w");
  errmeanl = 0.; errmaxl = 0.;
  errmeanb = 0.; errmaxb = 0.; count = 0;
  for (int i = 0; i < N; i += skip)
    {
      count++;
      JD = JD0 + double (i);

      SunEcliptic (JD, 0, 0, 0, lambda, beta, Delta);
      SunEclipticK (JD, lambdaK, betaK, Delta);
      errl = lambda - lambdaK;
      errl = atan2 (sin (errl), cos (errl));
      errb = beta - betaK;
      errb = atan2 (sin (errb), cos (errb));
      
      errmeanl += fabs (errl);
      if (fabs (errl) > errmaxl) errmaxl = fabs (errl);
      errmeanb += fabs (errb);
      if (fabs (errb) > errmaxb) errmaxb = fabs (errb);

      fprintf (file, "%5d %11.4e %11.4e\n", i, r2as*errl, r2as*errb);
     }
  errmeanl /= int (count);
  errmeanb /= int (count);
  fclose (file);

  printf ("Sun    : %11.4e  %11.4e  %11.4e  %11.4e\n", r2as*errmeanl, r2as*errmaxl, r2as*errmeanb, r2as*errmaxb);

  // Mercury
  file = fopen ("mercury.out", "w");
  errmeanl = 0.; errmaxl = 0.;
  errmeanb = 0.; errmaxb = 0.; count = 0;
  for (int i = 0; i < N; i += skip)
    {
      count++;
      JD = JD0 + double (i);

      MercuryEcliptic (JD, 0, 0, 0, lambda, beta, Delta);
      MercuryEclipticK (JD, lambdaK, betaK, Delta);
      errl = lambda - lambdaK;
      errl = atan2 (sin (errl), cos (errl));
      errb = beta - betaK;
      errb = atan2 (sin (errb), cos (errb));
      
      errmeanl += fabs (errl);
      if (fabs (errl) > errmaxl) errmaxl = fabs (errl);
      errmeanb += fabs (errb);
      if (fabs (errb) > errmaxb) errmaxb = fabs (errb);

      fprintf (file, "%5d %11.4e %11.4e\n", i, r2as*errl, r2as*errb);
     }
  errmeanl /= int (count);
  errmeanb /= int (count);
  fclose (file);

  printf ("Mercury: %11.4e  %11.4e  %11.4e  %11.4e\n", r2as*errmeanl, r2as*errmaxl, r2as*errmeanb, r2as*errmaxb);

  // Venus
  file = fopen ("venus.out", "w");
  errmeanl = 0.; errmaxl = 0.;
  errmeanb = 0.; errmaxb = 0.; count = 0;
  for (int i = 0; i < N; i += skip)
    {
      count++;
      JD = JD0 + double (i);

      VenusEcliptic (JD, 0, 0, 0, lambda, beta, Delta);
      VenusEclipticK (JD, lambdaK, betaK, Delta);
      errl = lambda - lambdaK;
      errl = atan2 (sin (errl), cos (errl));
      errb = beta - betaK;
      errb = atan2 (sin (errb), cos (errb));
      
      errmeanl += fabs (errl);
      if (fabs (errl) > errmaxl) errmaxl = fabs (errl);
      errmeanb += fabs (errb);
      if (fabs (errb) > errmaxb) errmaxb = fabs (errb);

      fprintf (file, "%5d %11.4e %11.4e\n", i, r2as*errl, r2as*errb);
     }
  errmeanl /= int (count);
  errmeanb /= int (count);
  fclose (file);

  printf ("Venus  : %11.4e  %11.4e  %11.4e  %11.4e\n", r2as*errmeanl, r2as*errmaxl, r2as*errmeanb, r2as*errmaxb);

  // Mars
  file = fopen ("mars.out", "w");
  errmeanl = 0.; errmaxl = 0.;
  errmeanb = 0.; errmaxb = 0.; count = 0;
  for (int i = 0; i < N; i += skip)
    {
      count++;
      JD = JD0 + double (i);

      MarsEcliptic (JD, 0, 0, 0, lambda, beta, Delta);
      MarsEclipticK (JD, lambdaK, betaK, Delta);
      errl = lambda - lambdaK;
      errl = atan2 (sin (errl), cos (errl));
      errb = beta - betaK;
      errb = atan2 (sin (errb), cos (errb));
      
      errmeanl += fabs (errl);
      if (fabs (errl) > errmaxl) errmaxl = fabs (errl);
      errmeanb += fabs (errb);
      if (fabs (errb) > errmaxb) errmaxb = fabs (errb);

      fprintf (file, "%5d %11.4e %11.4e\n", i, r2as*errl, r2as*errb);
     }
  errmeanl /= int (count);
  errmeanb /= int (count);
  fclose (file);

  printf ("Mars   : %11.4e  %11.4e  %11.4e  %11.4e\n", r2as*errmeanl, r2as*errmaxl, r2as*errmeanb, r2as*errmaxb);

  // Jupiter
  file = fopen ("jupiter.out", "w");
  errmeanl = 0.; errmaxl = 0.;
  errmeanb = 0.; errmaxb = 0.; count = 0;
  for (int i = 0; i < N; i += skip)
    {
      count++;
      JD = JD0 + double (i);

      JupiterEcliptic (JD, 0, 0, 0, lambda, beta, Delta);
      JupiterEclipticK (JD, lambdaK, betaK, Delta);
      errl = lambda - lambdaK;
      errl = atan2 (sin (errl), cos (errl));
      errb = beta - betaK;
      errb = atan2 (sin (errb), cos (errb));
      
      errmeanl += fabs (errl);
      if (fabs (errl) > errmaxl) errmaxl = fabs (errl);
      errmeanb += fabs (errb);
      if (fabs (errb) > errmaxb) errmaxb = fabs (errb);

      fprintf (file, "%5d %11.4e %11.4e\n", i, r2as*errl, r2as*errb);
     }
  errmeanl /= int (count);
  errmeanb /= int (count);
  fclose (file);

  printf ("Jupiter: %11.4e  %11.4e  %11.4e  %11.4e\n", r2as*errmeanl, r2as*errmaxl, r2as*errmeanb, r2as*errmaxb);

  // Saturn
  file = fopen ("saturn.out", "w");
  errmeanl = 0.; errmaxl = 0.;
  errmeanb = 0.; errmaxb = 0.; count = 0;
  for (int i = 0; i < N; i += skip)
    {
      count++;
      JD = JD0 + double (i);

      SaturnEcliptic (JD, 0, 0, 0, lambda, beta, Delta);
      SaturnEclipticK (JD, lambdaK, betaK, Delta);
      errl = lambda - lambdaK;
      errl = atan2 (sin (errl), cos (errl));
      errb = beta - betaK;
      errb = atan2 (sin (errb), cos (errb));
      
      errmeanl += fabs (errl);
      if (fabs (errl) > errmaxl) errmaxl = fabs (errl);
      errmeanb += fabs (errb);
      if (fabs (errb) > errmaxb) errmaxb = fabs (errb);

      fprintf (file, "%5d %11.4e %11.4e\n", i, r2as*errl, r2as*errb);
     }
  errmeanl /= int (count);
  errmeanb /= int (count);
  fclose (file);

  printf ("Saturn : %11.4e  %11.4e  %11.4e  %11.4e\n", r2as*errmeanl, r2as*errmaxl, r2as*errmeanb, r2as*errmaxb);
}
