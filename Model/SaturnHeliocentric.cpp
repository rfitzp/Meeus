// Function to determine heliocentric ecliptic coordinates of Saturn

// JD - Julian day number
// L  - heliocentric ecliptic longitude of Saturn (radian)
// B  - heliocentric ecliptic latitude of Saturn (radian)
// R  - heliocentric radial distance of Saturn (AU)

#include <stdio.h>
#include <math.h>

void SaturnHeliocentric (double JD, double& L, double& B, double& R)
{
  // Read in data
  double L0[3][1152], L1[3][642], L2[3][321], L3[3][148], L4[3][68], L5[3][27];
  double B0[3][500],  B1[3][260], B2[3][111], B3[3][58],  B4[3][26], B5[3][11];
  double R0[3][1205], R1[3][639], R2[3][342], R3[3][157], R4[3][64], R5[3][28];
  FILE* file;

  file = fopen ("../../Data/Saturn/L0.data", "r");
  for (int i = 0; i < 1152; i++)
    fscanf (file, "%lf %lf %lf", &L0[0][i], &L0[1][i], &L0[2][i]);
  fclose (file);

  file = fopen ("../../Data/Saturn/L1.data", "r");
  for (int i = 0; i < 642; i++)
    fscanf (file, "%lf %lf %lf", &L1[0][i], &L1[1][i], &L1[2][i]);
  fclose (file);

  file = fopen ("../../Data/Saturn/L2.data", "r");
  for (int i = 0; i < 321; i++)
    fscanf (file, "%lf %lf %lf", &L2[0][i], &L2[1][i], &L2[2][i]);
  fclose (file);

  file = fopen ("../../Data/Saturn/L3.data", "r");
  for (int i = 0; i < 148; i++)
    fscanf (file, "%lf %lf %lf", &L3[0][i], &L3[1][i], &L3[2][i]);
  fclose (file);

  file = fopen ("../../Data/Saturn/L4.data", "r");
  for (int i = 0; i < 68; i++)
    fscanf (file, "%lf %lf %lf", &L4[0][i], &L4[1][i], &L4[2][i]);
  fclose (file);

  file = fopen ("../../Data/Saturn/L5.data", "r");
  for (int i = 0; i < 27; i++)
    fscanf (file, "%lf %lf %lf", &L5[0][i], &L5[1][i], &L5[2][i]);
  fclose (file);

  file = fopen ("../../Data/Saturn/B0.data", "r");
  for (int i = 0; i < 500; i++)
    fscanf (file, "%lf %lf %lf", &B0[0][i], &B0[1][i], &B0[2][i]);
  fclose (file);

  file = fopen ("../../Data/Saturn/B1.data", "r");
  for (int i = 0; i < 260; i++)
    fscanf (file, "%lf %lf %lf", &B1[0][i], &B1[1][i], &B1[2][i]);
  fclose (file);

  file = fopen ("../../Data/Saturn/B2.data", "r");
  for (int i = 0; i < 111; i++)
    fscanf (file, "%lf %lf %lf", &B2[0][i], &B2[1][i], &B2[2][i]);
  fclose (file);

  file = fopen ("../../Data/Saturn/B3.data", "r");
  for (int i = 0; i < 58; i++)
    fscanf (file, "%lf %lf %lf", &B3[0][i], &B3[1][i], &B3[2][i]);
  fclose (file);

  file = fopen ("../../Data/Saturn/B4.data", "r");
  for (int i = 0; i < 26; i++)
    fscanf (file, "%lf %lf %lf", &B4[0][i], &B4[1][i], &B4[2][i]);
  fclose (file);

  file = fopen ("../../Data/Saturn/B5.data", "r");
  for (int i = 0; i < 11; i++)
    fscanf (file, "%lf %lf %lf", &B5[0][i], &B5[1][i], &B5[2][i]);
  fclose (file);

  file = fopen ("../../Data/Saturn/R0.data", "r");
  for (int i = 0; i < 1205; i++)
    fscanf (file, "%lf %lf %lf", &R0[0][i], &R0[1][i], &R0[2][i]);
  fclose (file);

  file = fopen ("../../Data/Saturn/R1.data", "r");
  for (int i = 0; i < 639; i++)
    fscanf (file, "%lf %lf %lf", &R1[0][i], &R1[1][i], &R1[2][i]);
  fclose (file);

  file = fopen ("../../Data/Saturn/R2.data", "r");
  for (int i = 0; i < 342; i++)
    fscanf (file, "%lf %lf %lf", &R2[0][i], &R2[1][i], &R2[2][i]);
  fclose (file);

  file = fopen ("../../Data/Saturn/R3.data", "r");
  for (int i = 0; i < 157; i++)
    fscanf (file, "%lf %lf %lf", &R3[0][i], &R3[1][i], &R3[2][i]);
  fclose (file);

  file = fopen ("../../Data/Saturn/R4.data", "r");
  for (int i = 0; i < 64; i++)
    fscanf (file, "%lf %lf %lf", &R4[0][i], &R4[1][i], &R4[2][i]);
  fclose (file);

  file = fopen ("../../Data/Saturn/R5.data", "r");
  for (int i = 0; i < 28; i++)
    fscanf (file, "%lf %lf %lf", &R5[0][i], &R5[1][i], &R5[2][i]);
  fclose (file);

  // Calculate tau
  double tau = (JD - 2451545.0) / 365250.0;

  // Calculate sums
  double SL0, SL1, SL2, SL3, SL4, SL5;
  double SB0, SB1, SB2, SB3, SB4, SB5;
  double SR0, SR1, SR2, SR3, SR4, SR5;

  SL0 = 0.;
  for (int i = 0; i < 1152; i++)
    SL0 += L0[0][i] * cos (L0[1][i] + L0[2][i]*tau);
  SL1 = 0.;
  for (int i = 0; i < 642; i++)
    SL1 += L1[0][i] * cos (L1[1][i] + L1[2][i]*tau);
  SL2 = 0.;
  for (int i = 0; i < 321; i++)
    SL2 += L2[0][i] * cos (L2[1][i] + L2[2][i]*tau);
  SL3 = 0.;
  for (int i = 0; i < 148; i++)
    SL3 += L3[0][i] * cos (L3[1][i] + L3[2][i]*tau);
  SL4 = 0.;
  for (int i = 0; i < 68; i++)
    SL4 += L4[0][i] * cos (L4[1][i] + L4[2][i]*tau);
  SL5 = 0.;
  for (int i = 0; i < 27; i++)
    SL5 += L5[0][i] * cos (L5[1][i] + L5[2][i]*tau);

  SB0 = 0.;
  for (int i = 0; i < 500; i++)
    SB0 += B0[0][i] * cos (B0[1][i] + B0[2][i]*tau);
  SB1 = 0.;
  for (int i = 0; i < 260; i++)
    SB1 += B1[0][i] * cos (B1[1][i] + B1[2][i]*tau); 
  SB2 = 0.;
  for (int i = 0; i < 111; i++)
    SB2 += B2[0][i] * cos (B2[1][i] + B2[2][i]*tau);
  SB3 = 0.;
  for (int i = 0; i < 58; i++)
    SB3 += B3[0][i] * cos (B3[1][i] + B3[2][i]*tau);
  SB4 = 0.;
  for (int i = 0; i < 26; i++)
    SB4 += B4[0][i] * cos (B4[1][i] + B4[2][i]*tau);
  SB5 = 0.;
  for (int i = 0; i < 11; i++)
    SB5 += B5[0][i] * cos (B5[1][i] + B5[2][i]*tau);

  SR0 = 0.;
  for (int i = 0; i < 1205; i++)
    SR0 += R0[0][i] * cos (R0[1][i] + R0[2][i]*tau);
  SR1 = 0.;
  for (int i = 0; i < 639; i++)
    SR1 += R1[0][i] * cos (R1[1][i] + R1[2][i]*tau);
  SR2 = 0.;
  for (int i = 0; i < 342; i++)
    SR2 += R2[0][i] * cos (R2[1][i] + R2[2][i]*tau);
  SR3 = 0.;
  for (int i = 0; i < 157; i++)
    SR3 += R3[0][i] * cos (R3[1][i] + R3[2][i]*tau);
  SR4 = 0.;
  for (int i = 0; i < 64; i++)
    SR4 += R4[0][i] * cos (R4[1][i] + R4[2][i]*tau);
  SR5 = 0.;
  for (int i = 0; i < 28; i++)
    SR5 += R5[0][i] * cos (R5[1][i] + R5[2][i]*tau);

  // Calculate L, B, R of Saturn
  L = (((((SL5 * tau + SL4) * tau  + SL3) * tau  + SL2) * tau + SL1) * tau + SL0);
  B = (((((SB5 * tau + SB4) * tau  + SB3) * tau  + SB2) * tau + SB1) * tau + SB0);
  R = (((((SR5 * tau + SR4) * tau  + SR3) * tau  + SR2) * tau + SR1) * tau + SR0);
}
