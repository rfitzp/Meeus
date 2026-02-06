// Function to determine heliocentric ecliptic coordinates of Mercury

// JD - Julian day number
// L  - heliocentric ecliptic longitude of Mercury (radian)
// B  - heliocentric ecliptic latitude of Mercury (radian)
// R  - heliocentric radial distance of Mercury (AU)

#include <stdio.h>
#include <math.h>

void MercuryHeliocentric (double JD, double& L, double& B, double& R)
{
  // Read in data
  double L0[3][1380], L1[3][839], L2[3][395], L3[3][153], L4[3][28], L5[3][13];
  double B0[3][818],  B1[3][494], B2[3][230], B3[3][53],  B4[3][15], B5[3][10];
  double R0[3][1215], R1[3][711], R2[3][326], R3[3][119], R4[3][18], R5[3][10];
  FILE* file;

  file = fopen ("../../Data/Mercury/L0.data", "r");
  for (int i = 0; i < 1380; i++)
    fscanf (file, "%lf %lf %lf", &L0[0][i], &L0[1][i], &L0[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mercury/L1.data", "r");
  for (int i = 0; i < 839; i++)
    fscanf (file, "%lf %lf %lf", &L1[0][i], &L1[1][i], &L1[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mercury/L2.data", "r");
  for (int i = 0; i < 395; i++)
    fscanf (file, "%lf %lf %lf", &L2[0][i], &L2[1][i], &L2[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mercury/L3.data", "r");
  for (int i = 0; i < 153; i++)
    fscanf (file, "%lf %lf %lf", &L3[0][i], &L3[1][i], &L3[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mercury/L4.data", "r");
  for (int i = 0; i < 28; i++)
    fscanf (file, "%lf %lf %lf", &L4[0][i], &L4[1][i], &L4[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mercury/L5.data", "r");
  for (int i = 0; i < 13; i++)
    fscanf (file, "%lf %lf %lf", &L5[0][i], &L5[1][i], &L5[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mercury/B0.data", "r");
  for (int i = 0; i < 818; i++)
    fscanf (file, "%lf %lf %lf", &B0[0][i], &B0[1][i], &B0[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mercury/B1.data", "r");
  for (int i = 0; i < 494; i++)
    fscanf (file, "%lf %lf %lf", &B1[0][i], &B1[1][i], &B1[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mercury/B2.data", "r");
  for (int i = 0; i < 230; i++)
    fscanf (file, "%lf %lf %lf", &B2[0][i], &B2[1][i], &B2[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mercury/B3.data", "r");
  for (int i = 0; i < 53; i++)
    fscanf (file, "%lf %lf %lf", &B3[0][i], &B3[1][i], &B3[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mercury/B4.data", "r");
  for (int i = 0; i < 15; i++)
    fscanf (file, "%lf %lf %lf", &B4[0][i], &B4[1][i], &B4[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mercury/B5.data", "r");
  for (int i = 0; i < 10; i++)
    fscanf (file, "%lf %lf %lf", &B5[0][i], &B5[1][i], &B5[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mercury/R0.data", "r");
  for (int i = 0; i < 1215; i++)
    fscanf (file, "%lf %lf %lf", &R0[0][i], &R0[1][i], &R0[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mercury/R1.data", "r");
  for (int i = 0; i < 711; i++)
    fscanf (file, "%lf %lf %lf", &R1[0][i], &R1[1][i], &R1[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mercury/R2.data", "r");
  for (int i = 0; i < 326; i++)
    fscanf (file, "%lf %lf %lf", &R2[0][i], &R2[1][i], &R2[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mercury/R3.data", "r");
  for (int i = 0; i < 119; i++)
    fscanf (file, "%lf %lf %lf", &R3[0][i], &R3[1][i], &R3[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mercury/R4.data", "r");
  for (int i = 0; i < 18; i++)
    fscanf (file, "%lf %lf %lf", &R4[0][i], &R4[1][i], &R4[2][i]);
  fclose (file);

  file = fopen ("../../Data/Mercury/R5.data", "r");
  for (int i = 0; i < 10; i++)
    fscanf (file, "%lf %lf %lf", &R5[0][i], &R5[1][i], &R5[2][i]);
  fclose (file);

  // Calculate tau
  double tau = (JD - 2451545.0) / 365250.0;

  // Calculate sums
  double SL0, SL1, SL2, SL3, SL4, SL5;
  double SB0, SB1, SB2, SB3, SB4, SB5;
  double SR0, SR1, SR2, SR3, SR4, SR5;

  SL0 = 0.;
  for (int i = 0; i < 1380; i++)
    SL0 += L0[0][i] * cos (L0[1][i] + L0[2][i]*tau);
  SL1 = 0.;
  for (int i = 0; i < 839; i++)
    SL1 += L1[0][i] * cos (L1[1][i] + L1[2][i]*tau);
  SL2 = 0.;
  for (int i = 0; i < 395; i++)
    SL2 += L2[0][i] * cos (L2[1][i] + L2[2][i]*tau);
  SL3 = 0.;
  for (int i = 0; i < 153; i++)
    SL3 += L3[0][i] * cos (L3[1][i] + L3[2][i]*tau);
  SL4 = 0.;
  for (int i = 0; i < 28; i++)
    SL4 += L4[0][i] * cos (L4[1][i] + L4[2][i]*tau);
  SL5 = 0.;
  for (int i = 0; i < 13; i++)
    SL5 += L5[0][i] * cos (L5[1][i] + L5[2][i]*tau);

  SB0 = 0.;
  for (int i = 0; i < 818; i++)
    SB0 += B0[0][i] * cos (B0[1][i] + B0[2][i]*tau);
  SB1 = 0.;
  for (int i = 0; i < 494; i++)
    SB1 += B1[0][i] * cos (B1[1][i] + B1[2][i]*tau); 
  SB2 = 0.;
  for (int i = 0; i < 230; i++)
    SB2 += B2[0][i] * cos (B2[1][i] + B2[2][i]*tau);
  SB3 = 0.;
  for (int i = 0; i < 53; i++)
    SB3 += B3[0][i] * cos (B3[1][i] + B3[2][i]*tau);
  SB4 = 0.;
  for (int i = 0; i < 15; i++)
    SB4 += B4[0][i] * cos (B4[1][i] + B4[2][i]*tau);
  SB5 = 0.;
  for (int i = 0; i < 10; i++)
    SB5 += B5[0][i] * cos (B5[1][i] + B5[2][i]*tau);

  SR0 = 0.;
  for (int i = 0; i < 1215; i++)
    SR0 += R0[0][i] * cos (R0[1][i] + R0[2][i]*tau);
  SR1 = 0.;
  for (int i = 0; i < 711; i++)
    SR1 += R1[0][i] * cos (R1[1][i] + R1[2][i]*tau);
  SR2 = 0.;
  for (int i = 0; i < 326; i++)
    SR2 += R2[0][i] * cos (R2[1][i] + R2[2][i]*tau);
  SR3 = 0.;
  for (int i = 0; i < 119; i++)
    SR3 += R3[0][i] * cos (R3[1][i] + R3[2][i]*tau);
  SR4 = 0.;
  for (int i = 0; i < 18; i++)
    SR2 += R4[0][i] * cos (R4[1][i] + R4[2][i]*tau);
  SR5 = 0.;
  for (int i = 0; i < 10; i++)
    SR3 += R5[0][i] * cos (R5[1][i] + R5[2][i]*tau);

  // Calculate L, B, R of Mercury
  L = (((((SL5 * tau + SL4) * tau  + SL3) * tau  + SL2) * tau + SL1) * tau + SL0);
  B = (((((SB5 * tau + SB4) * tau  + SB3) * tau  + SB2) * tau + SB1) * tau + SB0);
  R = (((((SR5 * tau + SR4) * tau  + SR3) * tau  + SR2) * tau + SR1) * tau + SR0);
}
