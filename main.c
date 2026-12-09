#include <stdio.h>
#include <math.h>
int main() {
  
  float w, h, bmi;
  scanf ("%f %f", &w, &h);
  bmi = w/((h/100.0)*(h/100.0));
  if (bmi < 18.5) printf ("undergweight");
  if (bmi >= 18.5 && bmi < 25) printf ("normal");
  if (bmi >= 25 && bmi < 30) printf ("overweight");
  if (bmi >= 30) printf ("obese");
  return 0;
}