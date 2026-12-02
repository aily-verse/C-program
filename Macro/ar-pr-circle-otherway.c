//WAP to calc. area & perimeter of circ.
#include<stdio.h>
#define pi 3.14
#define p printf
#define sc scanf
#define cir_area(r)   pi*r*r
#define cir_peri(r)  printf("\nPerimeter of Circ. = %.2f",(2*pi*r))
void main()
{
  float r;
  p("Enter the Radius = ");
  sc("%f",&r);
  p("area of Cir = %.2f",cir_area(r));//calling
  cir_peri(r);//calling
}