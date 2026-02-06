// Function to determine heliocentric ecliptic coordinates of Jupiter

// JD - Julian day number
// L  - heliocentric ecliptic longitude of Jupiter (radian)
// B  - heliocentric ecliptic latitude of Jupiter (radian)
// R  - heliocentric radial distance of Jupiter (AU)

#include <stdio.h>
#include <math.h>

void JupiterHeliocentric (double JD, double& L, double& B, double& R)
{
  // Read in data
  double L0[3][760], L1[3][369], L2[3][191], L3[3][109], L4[3][45], L5[3][10];
  double B0[3][249], B1[3][141], B2[3][81],  B3[3][42],  B4[3][12], B5[3][5];
  double R0[3][745], R1[3][381], R2[3][190], R3[3][98],  R4[3][46], R5[3][9];
  FILE* file;

  file = fopen ("../../Data/Jupiter/L0.data", "r");
  for (int i = 0; i < 760; i++)
    fscanf (file, "%lf %lf %lf", &L0[0][i], &L0[1][i], &L0[2][i]);
  fclose (file);

  file = fopen ("../../Data/Jupiter/L1.data", "r");
  for (int i = 0; i < 369; i++)
    fscanf (file, "%lf %lf %lf", &L1[0][i], &L1[1][i], &L1[2][i]);
  fclose (file);

  file = fopen ("../../Data/Jupiter/L2.data", "r");
  for (int i = 0; i < 191; i++)
    fscanf (file, "%lf %lf %lf", &L2[0][i], &L2[1][i], &L2[2][i]);
  fclose (file);

  file = fopen ("../../Data/Jupiter/L3.data", "r");
  for (int i = 0; i < 109; i++)
    fscanf (file, "%lf %lf %lf", &L3[0][i], &L3[1][i], &L3[2][i]);
  fclose (file);

  file = fopen ("../../Data/Jupiter/L4.data", "r");
  for (int i = 0; i < 45; i++)
    fscanf (file, "%lf %lf %lf", &L4[0][i], &L4[1][i], &L4[2][i]);
  fclose (file);

  file = fopen ("../../Data/Jupiter/L5.data", "r");
  for (int i = 0; i < 10; i++)
    fscanf (file, "%lf %lf %lf", &L5[0][i], &L5[1][i], &L5[2][i]);
  fclose (file);

  file = fopen ("../../Data/Jupiter/B0.data", "r");
  for (int i = 0; i < 249; i++)
    fscanf (file, "%lf %lf %lf", &B0[0][i], &B0[1][i], &B0[2][i]);
  fclose (file);

  file = fopen ("../../Data/Jupiter/B1.data", "r");
  for (int i = 0; i < 141; i++)
    fscanf (file, "%lf %lf %lf", &B1[0][i], &B1[1][i], &B1[2][i]);
  fclose (file);

  file = fopen ("../../Data/Jupiter/B2.data", "r");
  for (int i = 0; i < 81; i++)
    fscanf (file, "%lf %lf %lf", &B2[0][i], &B2[1][i], &B2[2][i]);
  fclose (file);

  file = fopen ("../../Data/Jupiter/B3.data", "r");
  for (int i = 0; i < 42; i++)
    fscanf (file, "%lf %lf %lf", &B3[0][i], &B3[1][i], &B3[2][i]);
  fclose (file);

  file = fopen ("../../Data/Jupiter/B4.data", "r");
  for (int i = 0; i < 12; i++)
    fscanf (file, "%lf %lf %lf", &B4[0][i], &B4[1][i], &B4[2][i]);
  fclose (file);

  file = fopen ("../../Data/Jupiter/B5.data", "r");
  for (int i = 0; i < 5; i++)
    fscanf (file, "%lf %lf %lf", &B5[0][i], &B5[1][i], &B5[2][i]);
  fclose (file);

  file = fopen ("../../Data/Jupiter/R0.data", "r");
  for (int i = 0; i < 745; i++)
    fscanf (file, "%lf %lf %lf", &R0[0][i], &R0[1][i], &R0[2][i]);
  fclose (file);

  file = fopen ("../../Data/Jupiter/R1.data", "r");
  for (int i = 0; i < 381; i++)
    fscanf (file, "%lf %lf %lf", &R1[0][i], &R1[1][i], &R1[2][i]);
  fclose (file);

  file = fopen ("../../Data/Jupiter/R2.data", "r");
  for (int i = 0; i < 190; i++)
    fscanf (file, "%lf %lf %lf", &R2[0][i], &R2[1][i], &R2[2][i]);
  fclose (file);

  file = fopen ("../../Data/Jupiter/R3.data", "r");
  for (int i = 0; i < 98; i++)
    fscanf (file, "%lf %lf %lf", &R3[0][i], &R3[1][i], &R3[2][i]);
  fclose (file);

  file = fopen ("../../Data/Jupiter/R4.data", "r");
  for (int i = 0; i < 46; i++)
    fscanf (file, "%lf %lf %lf", &R4[0][i], &R4[1][i], &R4[2][i]);
  fclose (file);

  file = fopen ("../../Data/Jupiter/R5.data", "r");
  for (int i = 0; i < 9; i++)
    fscanf (file, "%lf %lf %lf", &R5[0][i], &R5[1][i], &R5[2][i]);
  fclose (file);

  // Calculate tau
  double tau = (JD - 2451545.0) / 365250.0;

  // Calculate sums
  double SL0, SL1, SL2, SL3, SL4, SL5;
  double SB0, SB1, SB2, SB3, SB4, SB5;
  double SR0, SR1, SR2, SR3, SR4, SR5;

  SL0 = 0.;
  for (int i = 0; i < 760; i++)
    SL0 += L0[0][i] * cos (L0[1][i] + L0[2][i]*tau);
  SL1 = 0.;
  for (int i = 0; i < 369; i++)
    SL1 += L1[0][i] * cos (L1[1][i] + L1[2][i]*tau);
  SL2 = 0.;
  for (int i = 0; i < 191; i++)
    SL2 += L2[0][i] * cos (L2[1][i] + L2[2][i]*tau);
  SL3 = 0.;
  for (int i = 0; i < 109; i++)
    SL3 += L3[0][i] * cos (L3[1][i] + L3[2][i]*tau);
  SL4 = 0.;
  for (int i = 0; i < 45; i++)
    SL4 += L4[0][i] * cos (L4[1][i] + L4[2][i]*tau);
  SL5 = 0.;
  for (int i = 0; i < 10; i++)
    SL5 += L5[0][i] * cos (L5[1][i] + L5[2][i]*tau);

  SB0 = 0.;
  for (int i = 0; i < 249; i++)
    SB0 += B0[0][i] * cos (B0[1][i] + B0[2][i]*tau);
  SB1 = 0.;
  for (int i = 0; i < 141; i++)
    SB1 += B1[0][i] * cos (B1[1][i] + B1[2][i]*tau); 
  SB2 = 0.;
  for (int i = 0; i < 81; i++)
    SB2 += B2[0][i] * cos (B2[1][i] + B2[2][i]*tau);
  SB3 = 0.;
  for (int i = 0; i < 42; i++)
    SB3 += B3[0][i] * cos (B3[1][i] + B3[2][i]*tau);
  SB4 = 0.;
  for (int i = 0; i < 12; i++)
    SB4 += B4[0][i] * cos (B4[1][i] + B4[2][i]*tau);
  SB5 = 0.;
  for (int i = 0; i < 5; i++)
    SB5 += B5[0][i] * cos (B5[1][i] + B5[2][i]*tau);

  SR0 = 0.;
  for (int i = 0; i < 745; i++)
    SR0 += R0[0][i] * cos (R0[1][i] + R0[2][i]*tau);
  SR1 = 0.;
  for (int i = 0; i < 381; i++)
    SR1 += R1[0][i] * cos (R1[1][i] + R1[2][i]*tau);
  SR2 = 0.;
  for (int i = 0; i < 190; i++)
    SR2 += R2[0][i] * cos (R2[1][i] + R2[2][i]*tau);
  SR3 = 0.;
  for (int i = 0; i < 98; i++)
    SR3 += R3[0][i] * cos (R3[1][i] + R3[2][i]*tau);
  SR4 = 0.;
  for (int i = 0; i < 46; i++)
    SR4 += R4[0][i] * cos (R4[1][i] + R4[2][i]*tau);
  SR5 = 0.;
  for (int i = 0; i < 9; i++)
    SR5 += R5[0][i] * cos (R5[1][i] + R5[2][i]*tau);

  // Calculate L, B, R of Jupiter
  L = (((((SL5 * tau + SL4) * tau  + SL3) * tau  + SL2) * tau + SL1) * tau + SL0);
  B = (((((SB5 * tau + SB4) * tau  + SB3) * tau  + SB2) * tau + SB1) * tau + SB0);
  R = (((((SR5 * tau + SR4) * tau  + SR3) * tau  + SR2) * tau + SR1) * tau + SR0);
}
