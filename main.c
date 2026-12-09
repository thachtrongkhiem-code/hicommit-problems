#include <stdio.h>
#include <math.h>
int main() {
  
  float w, h, bmi;
  scanf ("%f %f", &w, &h);
  bmi = w/((h/100.0)*(h/100.0));
  if (bmi < 18.5) printf ("undegweight");
  if (bmi >= 18.5 && bmi < 25) printf ("normar");
  if (bmi >= 25 && bmi< 30) printf ("overwe");
  if (bmi >= 30) printf ("obese");
  return 0;
}