// Function to determine heliocentric ecliptic coordinates of Mars

// JD - Julian day number
// L  - heliocentric ecliptic longitude of Mars (radian)
// B  - heliocentric ecliptic latitude of Mars (radian)
// R  - heliocentric radial distance of Mars (AU)

#include <stdio.h>
#include <math.h>

void MarsHeliocentric (double JD, double& L, double& B, double& R)
{
  // Read in data
  double L0[3][1217], L1[3][686], L2[3][310],  L3[3][129], L4[3][36], L5[3][15];
  double B0[3][441],  B1[3][287], B2[3][130],  B3[3][41],  B4[3][11], B5[3][5];
  double R0[3][1118], R1[3][596], R2[3][313],  R3[3][111], R4[3][28], R5[3][9];
  FILE* file;

  file = fopen ("../../Data/Mars/L0.data", "r");
  for (int i = 0; i < 1217; i++)
    fscanf (file, "%lf %lf %lf", &L0[0][i], &L0[1][i], &L0[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mars/L1.data", "r");
  for (int i = 0; i < 686; i++)
    fscanf (file, "%lf %lf %lf", &L1[0][i], &L1[1][i], &L1[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mars/L2.data", "r");
  for (int i = 0; i < 310; i++)
    fscanf (file, "%lf %lf %lf", &L2[0][i], &L2[1][i], &L2[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mars/L3.data", "r");
  for (int i = 0; i < 129; i++)
    fscanf (file, "%lf %lf %lf", &L3[0][i], &L3[1][i], &L3[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mars/L4.data", "r");
  for (int i = 0; i < 36; i++)
    fscanf (file, "%lf %lf %lf", &L4[0][i], &L4[1][i], &L4[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mars/L5.data", "r");
  for (int i = 0; i < 15; i++)
    fscanf (file, "%lf %lf %lf", &L5[0][i], &L5[1][i], &L5[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mars/B0.data", "r");
  for (int i = 0; i < 441; i++)
    fscanf (file, "%lf %lf %lf", &B0[0][i], &B0[1][i], &B0[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mars/B1.data", "r");
  for (int i = 0; i < 287; i++)
    fscanf (file, "%lf %lf %lf", &B1[0][i], &B1[1][i], &B1[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mars/B2.data", "r");
  for (int i = 0; i < 130; i++)
    fscanf (file, "%lf %lf %lf", &B2[0][i], &B2[1][i], &B2[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mars/B3.data", "r");
  for (int i = 0; i < 41; i++)
    fscanf (file, "%lf %lf %lf", &B3[0][i], &B3[1][i], &B3[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mars/B4.data", "r");
  for (int i = 0; i < 11; i++)
    fscanf (file, "%lf %lf %lf", &B4[0][i], &B4[1][i], &B4[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mars/B5.data", "r");
  for (int i = 0; i < 5; i++)
    fscanf (file, "%lf %lf %lf", &B5[0][i], &B5[1][i], &B5[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mars/R0.data", "r");
  for (int i = 0; i < 1118; i++)
    fscanf (file, "%lf %lf %lf", &R0[0][i], &R0[1][i], &R0[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mars/R1.data", "r");
  for (int i = 0; i < 596; i++)
    fscanf (file, "%lf %lf %lf", &R1[0][i], &R1[1][i], &R1[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mars/R2.data", "r");
  for (int i = 0; i < 313; i++)
    fscanf (file, "%lf %lf %lf", &R2[0][i], &R2[1][i], &R2[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mars/R3.data", "r");
  for (int i = 0; i < 111; i++)
    fscanf (file, "%lf %lf %lf", &R3[0][i], &R3[1][i], &R3[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mars/R4.data", "r");
  for (int i = 0; i < 28; i++)
    fscanf (file, "%lf %lf %lf", &R4[0][i], &R4[1][i], &R4[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mars/R5.data", "r");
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
  for (int i = 0; i < 1217; i++)
    SL0 += L0[0][i] * cos (L0[1][i] + L0[2][i]*tau);
  SL1 = 0.;
  for (int i = 0; i < 686; i++)
    SL1 += L1[0][i] * cos (L1[1][i] + L1[2][i]*tau);
  SL2 = 0.;
  for (int i = 0; i < 310; i++)
    SL2 += L2[0][i] * cos (L2[1][i] + L2[2][i]*tau);
  SL3 = 0.;
  for (int i = 0; i < 129; i++)
    SL3 += L3[0][i] * cos (L3[1][i] + L3[2][i]*tau);
  SL4 = 0.;
  for (int i = 0; i < 36; i++)
    SL4 += L4[0][i] * cos (L4[1][i] + L4[2][i]*tau);
  SL5 = 0.;
  for (int i = 0; i < 15; i++)
    SL5 += L5[0][i] * cos (L5[1][i] + L5[2][i]*tau);

  SB0 = 0.;
  for (int i = 0; i < 441; i++)
    SB0 += B0[0][i] * cos (B0[1][i] + B0[2][i]*tau);
  SB1 = 0.;
  for (int i = 0; i < 287; i++)
    SB1 += B1[0][i] * cos (B1[1][i] + B1[2][i]*tau); 
  SB2 = 0.;
  for (int i = 0; i < 130; i++)
    SB2 += B2[0][i] * cos (B2[1][i] + B2[2][i]*tau);
  SB3 = 0.;
  for (int i = 0; i < 41; i++)
    SB3 += B3[0][i] * cos (B3[1][i] + B3[2][i]*tau);
  SB4 = 0.;
  for (int i = 0; i < 11; i++)
    SB4 += B4[0][i] * cos (B4[1][i] + B4[2][i]*tau);
  SB5 = 0.;
  for (int i = 0; i < 5; i++)
    SB5 += B5[0][i] * cos (B5[1][i] + B5[2][i]*tau);

  SR0 = 0.;
  for (int i = 0; i < 1118; i++)
    SR0 += R0[0][i] * cos (R0[1][i] + R0[2][i]*tau);
  SR1 = 0.;
  for (int i = 0; i < 596; i++)
    SR1 += R1[0][i] * cos (R1[1][i] + R1[2][i]*tau);
  SR2 = 0.;
  for (int i = 0; i < 313; i++)
    SR2 += R2[0][i] * cos (R2[1][i] + R2[2][i]*tau);
  SR3 = 0.;
  for (int i = 0; i < 111; i++)
    SR3 += R3[0][i] * cos (R3[1][i] + R3[2][i]*tau);
  SR4 = 0.;
  for (int i = 0; i < 28; i++)
    SR4 += R4[0][i] * cos (R4[1][i] + R4[2][i]*tau);
  SR5 = 0.;
  for (int i = 0; i < 9; i++)
    SR5 += R4[0][i] * cos (R5[1][i] + R5[2][i]*tau);

  // Calculate L, B, R of Mars
  L = (((((SL5 * tau + SL4) * tau  + SL3) * tau  + SL2) * tau + SL1) * tau + SL0);
  B = (((((SB5 * tau + SB4) * tau  + SB3) * tau  + SB2) * tau + SB1) * tau + SB0);
  R = (((((SR5 * tau + SR4) * tau  + SR3) * tau  + SR2) * tau + SR1) * tau + SR0);
}
